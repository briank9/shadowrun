// STATUS: MATCH twin of 0078e160
// DOES: [Core] Copies a range of object handles into new memory and counts the new references.
// NAME: HandleArray_CopyNew_0078e1e0
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct Obj { int pad[3]; long refs; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}


struct Handle {
    unsigned id;
    Handle(const Handle& src) : id(src.id) {
        Obj* p = Resolve(&g_HandleTable[id & 0xffff], id);
        if (p) InterlockedIncrement(&p->refs);
    }
};

// FUNCTION: 0078e1e0
Handle* Handle_CopyRangeRetain(Handle* first, Handle* end, Handle* dst) {
    for (; first != end; ++first, ++dst)
        new (dst) Handle(*first);
    return dst;
}
