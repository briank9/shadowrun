// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Fills in the missing class of the named objects of a list from a table of objects and classes.
// NAME: hkVersion_FixVariantClasses_00aa0730
// FILLER: The comparison with _ReadWriteBarrier() in both branches makes no code; it only raises the register priority of elems.
// FUNCTION: 00aa0730
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct ResolvedObj {
    void* get();
};

struct Elem16 {
    int f00;
    void* f04;
    int f08;
    ResolvedObj* f0c;
    __forceinline void* cls() { if (f04) return f04; if (f0c) return f0c->get(); return 0; }
};
struct Var { int k; ResolvedObj* o; Var(int a, ResolvedObj* b) : k(a), o(b) {} };

struct Pair8 {
    int key;
    ResolvedObj* val;
};

struct ElemArray {
    Elem16* data;
    int count;
};

struct PairArray {
    Pair8* data;
    int count;
    int index(int k) const { for (int j = 0; j < count; ++j) if (data[j].key == k) return j; return -1; }
    __forceinline ResolvedObj* find(int k) const { for (int j = 0; j < count; ++j) if (data[j].key == k) return data[j].val; return 0; }
};

void __cdecl hk_00aa0730(ElemArray* elems, PairArray* map) {
    if ((int)(elems) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: see the header
    for (int i = 0; i < elems->count; ++i) {
        Elem16* e = &elems->data[i]; 
        if (e->cls() == 0) {
            ResolvedObj* found = map->find(e->f08); 
            int k = e->f08; *(volatile int*)&e->f08 = k; e->f0c = found; e->f04 = found ? found->get() : 0; e->f0c = 0;
        }
    }
}
