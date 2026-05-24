#ifndef CACHE_ALLOCATOR_H
#define CACHE_ALLOCATOR_H


#include <cstddef>
#include <cstdlib>

#define KB 1024
#define MB 1024*KB

#define MIN_BLOCK_SIZE MB
#define MAX_BLOCK_SIZE 256*MB



namespace cpu{
namespace mem {

class mem_block {
    private:
        size_t size;
        void* addr;

    public:
        mem_block(size_t size) : size(size) {
            addr = malloc(size);
        }
    
};


class mem_allocator {
    private:

    public:
};

}
}

#endif // CACHE_ALLOCATOR_H


