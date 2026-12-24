// STATUS: 52.4% sort+alloc+rebuild exact; block loop has b/key(ebx/ebp) swapped and found-path regs rotated
// DOES: [Memory] Compacts a fixed-size pool: sorts the free list by address, frees the blocks whose elements are all free and rebuilds the free list.
// NAME: Pool_Compact
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Fixed-size pool: release every block whose elements are all on the free list (sorts the free list, binary-searches
// each block start, frees fully-free blocks), then rebuilds the free list in address order.
#include <new>
#include <stdlib.h>
#include <string.h>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
void __stdcall Mem_FreeOrRelease(void* p, int heap);
extern int g_heap;

inline void* GameNew(unsigned int size)
{
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}

struct Block { Block* next; unsigned size; };
struct Node { Node* next; };

struct Pool {
    Block* block;        // +0x00
    unsigned blockSize;  // +0x04
    unsigned elemSize;   // +0x08
    unsigned nextSize;   // +0x0c
    char* base;          // +0x10
    char* cur;           // +0x14
    Node* freeList;      // +0x18
    void Compact();
};

// FUNCTION: 004c9bd0
void Pool::Compact()
{
    unsigned n = 0;
    for (Node* f = freeList; f; f = f->next)
        ++n;
    if (n == 0)
        return;
    Node** arr = (Node**)GameNew(n + 1);
    Node* h = freeList;
    unsigned i = n - 1;
    arr[n] = (Node*)0xffb1ffb1;
    arr[i] = h;
    --i;
    for (Node* p = h->next; p; p = p->next) {
        unsigned j = i--;
        while (arr[j + 1] < p) {
            arr[j] = arr[j + 1];
            ++j;
        }
        arr[j] = p;
    }
    Block* prev = block;
    Block* b = prev->next;
    while (b) {
        unsigned lo = 0;
        unsigned hi = n - 1;
        char* key = (char*)b + 8;
        unsigned mid;
        while (lo <= hi) {
            mid = (lo + hi) >> 1;
            if ((char*)arr[mid] == key)
                break;
            if ((char*)arr[mid] > key)
                hi = mid - 1;
            else
                lo = mid + 1;
        }
        if (lo <= hi) {
            Node** pos = &arr[mid];
            Block* nx = b->next;
            unsigned cnt = (nx ? b->size : (unsigned)(cur - base)) / elemSize;
            Node** last = pos + cnt - 1;
            if ((unsigned)(last - arr) < n && (char*)*last == (char*)b + 8 + (cnt - 1) * elemSize) {
                free(b);
                Node** src = last + 1;
                unsigned bytes = (char*)(arr + n) - (char*)src;
                n -= cnt;
                if (bytes > 0)
                    memmove(pos, src, bytes);
                b = nx;
                continue;
            }
        }
        prev->next = b;
        prev = b;
        b = b->next;
    }
    Node* link = 0;
    for (unsigned k = 0; k < n; ++k) {
        arr[k]->next = link;
        link = arr[k];
    }
    freeList = link;
    Mem_FreeOrRelease(arr, g_heap);
    prev->next = 0;
    char* p = (char*)prev + 8;
    if (base != p) {
        unsigned sz = prev->size;
        blockSize = sz;
        base = p;
        cur = p + sz;
    }
}
