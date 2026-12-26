// STATUS: MATCH
// DOES: [Core] Gives up a counted reference to an object behind a handle; the object is destroyed with the last one.
// NAME: HandleRef_Release_00402cf0
struct Obj { char pad_0[0xc]; long rc; void Destroy_0046d8c0(); };
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct TableRef {
  unsigned h;
  void TableRef_ReleaseEntry();
};
// FUNCTION: 00402cf0
void TableRef::TableRef_ReleaseEntry()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o && InterlockedDecrement(&o->rc) == 0) o->Destroy_0046d8c0();
}
