// STATUS: MATCH
// DOES: [Containers] Removes a range of 16-byte records from a list and moves the rest up.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E {
    double time;
    int value;
    E& operator=(const E& other) {
        time = other.time;
        value = other.value;
        return *this;
    }
};

template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;


typedef M::iterator (M::*EraseRange)(M::iterator, M::iterator);

// FUNCTION: 008bb750 ?erase@?$vector@UE@@V?$allocator@UE@@@std@@@std@@QAE?AV?$_Vector_iterator@UE@@V?$allocator@UE@@@std@@@2@V32@0@Z
EraseRange GetEraseRange() { return &M::erase; }
