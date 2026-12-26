// STATUS: MATCH
// DOES: [Rendering] Lets go of the meshes of a rigid model.
// NAME: Adept::Shape::Unload
struct Obj { char pad_0[0xc]; long rc; void Destroy_0046d8c0(); };
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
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
struct SectorMap { void vf13(); };
struct Shape : SectorMap {
  char pad_0[0x158];
  unsigned* handles;
  int count;
  int Count() const { return count; }
  void vf13();
};
// FUNCTION: 00519fd0
void Shape::vf13()
{
  SectorMap::vf13();
  unsigned short n = (unsigned short)Count();
  for (int i = 0; i < n; i++) {
    unsigned* ph = &handles[i];
    Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o && InterlockedDecrement(&o->rc) == 0) o->Destroy_0046d8c0();
    *ph = 0;
  }
}
