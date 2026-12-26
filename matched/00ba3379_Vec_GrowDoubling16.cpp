// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Math] Doubles the room of a list of points; from then on it uses normal memory.
// NAME: XuiPointPath_Grow
#include <string.h>
struct Pair { int a, b; };
extern Pair* __stdcall allocate(unsigned);
extern Pair* __stdcall reallocate(Pair*, unsigned);
extern void __stdcall release(Pair*);
struct PairVector {
    int data;
    Pair* items;
    unsigned capacity, size;
    int fromPool;
    int grow();
};

// FUNCTION: 00ba3379
int PairVector::grow() {
    if (fromPool) {
        Pair* next = allocate(2 * capacity * sizeof(Pair));
        if (!next) return 0x8007000e;
        memcpy(next, items, capacity * sizeof(Pair));
        capacity *= 2;
        release(items);
        fromPool = false;
        items = next;
    } else {
        Pair* next = reallocate(items, 2 * capacity * sizeof(Pair));
        if (!next) return 0x8007000e;
        capacity *= 2;
        items = next;
    }
    return 0;
}
