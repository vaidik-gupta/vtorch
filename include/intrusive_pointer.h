#include <cstdint>
#include <atomic>


class intrusive_ptr_target {
    private :
        std::atomic<uint32_t> ref_count;
    public :

    intrusive_ptr_target() : ref_count(0) {};

    void add_ref() {
        ref_count++;
    }

    void release() {
        if (--ref_count == 0) {
            delete this;
        }
    }

};

template <typename T>
class intrusive_ptr {
    private :
        T* ptr;

    public :
        intrusive_ptr() noexcept = default;

        intrusive_ptr(T * ptr) noexcept : ptr(ptr) {
            if (ptr){
                ptr->add_ref();
            }
        }

        intrusive_ptr(const intrusive_ptr& other) noexcept : ptr(other.ptr) {
            if (ptr) {
                ptr->add_ref();
            }
        }

        intrusive_ptr(const intrusive_ptr&& other) noexcept : ptr(other.ptr) {
            other.ptr = nullptr;
        }

        ~intrusive_ptr() {
            if (ptr) {
                ptr->release();
            }
        }


        T * operator->() const noexcept {
            return ptr;
        }

        explicit operator bool() const noexcept {
            return ptr != nullptr;
        }
};