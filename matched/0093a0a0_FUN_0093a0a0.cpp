// STATUS: 89.5% novtable IdBase + m(id + 1) member-ctor arg (00939a20 recipe) fixes store order; left: zero/counter register swap (orig xor ecx null check, counter edx)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// novtable IdBase ctor body + counter increment passed as member-ctor arg m(id + 1) (sibling of 00939a20)
#include <new>
extern void* g_heap;
extern int g_nextId;
extern void* __stdcall Allocate(unsigned, void*);
struct __declspec(novtable) IdBase {
  virtual void V();
  char flag;
  int id;
  IdBase() { id = g_nextId; flag = 0; }
};
struct Pair { int a; int b; };
struct Mem {
  Pair p, q;
  Mem(int n) { p.a = 0; p.b = 0; g_nextId = n; q.a = 0; q.b = 0; }
};
struct Obj : IdBase {
  virtual void V();
  int pad;
  Mem m;
  int m_20;
  int m_24;
  Obj() : m(id + 1) {}
};
// FUNCTION: 0093a0a0
Obj* CreateObj() {
    void* storage = Allocate(sizeof(Obj), g_heap);
    if (!storage)
        throw std::bad_alloc();
    return new (storage) Obj;
}
