// STATUS: MATCH
// DOES: [Rendering] Returns the texture of a render target.
// NAME: Elemental::RenderTargetManager::GetTexture
struct Obj;
struct El { int a[3]; unsigned h; int b[36]; };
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

namespace Elemental {
struct RenderTargetManager {
  char pad_0[0x8];
  unsigned h;   // +0x8
  Obj* vf05(int i);
};

// FUNCTION: 0053add0
Obj* RenderTargetManager::vf05(int i)
{
  unsigned* ph = &(*(El**)((char*)this + 0x8))[i].h;
  return Resolve(&g_HandleTable[*ph & 0xffff], *ph);
}
}
