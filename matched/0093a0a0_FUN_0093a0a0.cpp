// STATUS: MATCH
// DOES: [Core] Creates an object with the next free id: allocates it from the global heap (throws bad_alloc when that fails), constructs it and returns it.
// FILLER: no-code knob: PRI(n) is an if/else with _ReadWriteBarrier() in both arms, it only raises the register priority of n (same as in the matched 0093a050, this object's constructor).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
extern void* g_heap; extern int g_id;
extern void* __stdcall Allocate(unsigned, void*);
struct __declspec(novtable) IdBase { virtual void V(); bool flag; int id; __forceinline IdBase(int n) { PRI(n) id = n; flag = false; } }; // FILLER: see the header
struct Pr { int a, b; __forceinline Pr() { a = 0; b = 0; } };
struct Mem { Pr p, q; __forceinline Mem(int n) { p.a = 0; p.b = 0; g_id = n; q.a = 0; q.b = 0; } };
struct Obj : IdBase { virtual void V(); int pad; Mem m; int m_20, m_24; __forceinline Obj() : IdBase(g_id), m(id + 1) {} static void* operator new(size_t n) {
        void* p = Allocate(n, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
};
// FUNCTION: 0093a0a0
Obj* CreateObj() { return new Obj(); }
