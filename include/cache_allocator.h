#ifndef CACHE_ALLOCATOR_H
#define CACHE_ALLOCATOR_H


#include <cstddef>
#include <cstdlib>

struct block {
    size_t size;
    void * mem;
};

#endif // CACHE_ALLOCATOR_H


