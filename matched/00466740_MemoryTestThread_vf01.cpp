// STATUS: 99.0% EBX/EBP swapped for freeCount/used, 10 instructions; all stack slots right (two flags locals before the pass loop). Declaration order, loop forms, references, helpers and a state struct do not change it
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Memory stress test thread: does 300,000 random allocations and frees with up to 8,192 live blocks, then frees everything.
#include <new>
#include <malloc.h>
#include <string.h>

struct MemFlags { unsigned v; };
struct Heap {
    virtual void* Alloc(unsigned) = 0;
    virtual void Release(void*) = 0;
};
struct Manager {
    void Release(void*, MemFlags*);
};
extern Manager* g_manager;
extern bool g_fallback;
extern MemFlags g_flags;
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, MemFlags flags);

__forceinline void* Allocate(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_flags);
    if (!p) throw std::bad_alloc();
    return p;
}
// A heap callback can replace the active manager. The CRT fallback leaves it alone.
__forceinline Manager* Release(void* p, Manager* manager = g_manager) {
    if (!p) return manager;
    MemFlags flags;
    if (manager && !g_fallback) {
        flags = g_flags;
        unsigned char* bytes = static_cast<unsigned char*>(p);
        if ((bytes[-1] & 0x7f) == 0x7f) {
            Heap* owner = *reinterpret_cast<Heap**>(bytes - 8);
            owner->Release(p);
        } else {
            manager->Release(p, &flags);
        }
        return g_manager;
    } else {
        _aligned_free(p);
        return manager;
    }
}

__forceinline Manager* Release(void* p, Manager* manager, MemFlags& flags) {
    if (!p) return manager;
    if (manager && !g_fallback) {
        flags = g_flags;
        unsigned char* bytes = static_cast<unsigned char*>(p);
        if ((bytes[-1] & 0x7f) == 0x7f) {
            Heap* owner = *reinterpret_cast<Heap**>(bytes - 8);
            owner->Release(p);
        } else {
            manager->Release(p, &flags);
        }
        return g_manager;
    } else {
        _aligned_free(p);
        return manager;
    }
}

int Rand_NextWord();
extern float g_randomScale;
inline float RandomFloat() {
    return (Rand_NextWord() & 0xffffff) * g_randomScale;
}
inline int RandomSize() {
    float r = RandomFloat();
    if (r < 0.1) return Rand_NextWord() % 7168 + 1025;
    if (r < 0.5f) return Rand_NextWord() % 955 + 65;
    if (r < 0.75f) return Rand_NextWord() % 42 + 17;
    return 11;
}

struct MemoryTestThread {
    int vf01();
};

// FUNCTION: 00466740
int MemoryTestThread::vf01()
{
    const int capacity = 8192;
    const int iterations = 300000;
    void** blocks = static_cast<void**>(Allocate(capacity * sizeof(void*)));
    int* freeSlots = static_cast<int*>(Allocate(capacity * sizeof(int)));
    memset(blocks, 0, capacity * sizeof(void*));

    MemFlags slotFlags, finalFlags;
    for (int pass = 0; pass < 1; ++pass) {
        // Pick a free slot before extending the occupied range.
        int freeCount = 0;
        int used = 0;
        int active = 0;
        for (int i = 0; i < iterations; ++i) {
            if ((RandomFloat() * iterations >= i && active < capacity) || active == 0) {
                void** slot;
                if (freeCount > 0)
                    slot = &blocks[freeSlots[--freeCount]];
                else
                    slot = &blocks[used++];
                ++active;
                *slot = Allocate(RandomSize());
            } else {
                --active;
                int index = Rand_NextWord() % used;
                while (!blocks[index]) {
                    if (++index == used) index = 0;
                }
                freeSlots[freeCount++] = index;
                Release(blocks[index], g_manager, slotFlags);
                blocks[index] = 0;
            }
        }
        for (int i = 0; i < used; ++i) {
            if (blocks[i]) {
                Release(blocks[i], g_manager, finalFlags);
                blocks[i] = 0;
            }
        }
    }
    Manager* manager = g_manager;
    manager = Release(freeSlots, manager);
    Release(blocks, manager);
    return 0;
}
