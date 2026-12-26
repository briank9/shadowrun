// STATUS: MATCH
// DOES: [Map] Unloads a map sector: empties its waiting list and releases its loaded data.
// NAME: sr::srSector::Unload
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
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
struct Sub { void Clear(); };
namespace sr {
struct srSector {
  char pad_0[0x1e4];
  bool b1e4;
  char pad_1e5[7];
  Sub s1ec;
  char pad_1ed[0x208 - 0x1ed];
  unsigned h;
  void vf13();
};
// FUNCTION: 007a08d0
void srSector::vf13()
{
  s1ec.Clear();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o && InterlockedDecrement(&o->rc) == 0) o->Destroy_0046d8c0();
  h = 0;
  _ReadWriteBarrier();
  b1e4 = false;
}
}
