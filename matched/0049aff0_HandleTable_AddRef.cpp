// STATUS: MATCH
// DOES: [Core] Copies a reference to an object and counts one more user.
// NAME: HandleRef_Copy_0049aff0
struct Obj { char pad_0[0xc]; long rc; };
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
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
struct Ref {
  unsigned h;
  Ref& HandleTable_AddRef(const Ref& r);
};
// FUNCTION: 0049aff0
Ref& Ref::HandleTable_AddRef(const Ref& r)
{
  h = r.h;
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) InterlockedIncrement(&o->rc);
  return *this;
}
