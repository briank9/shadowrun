// STATUS: MATCH
// DOES: [Map] Changes the state of the map object after telling every sector which map it belongs to.
// NAME: sr::srSectorMap::SetState
namespace sr { struct srSectorMap; }
struct Obj { void Mask(sr::srSectorMap* m); };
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

namespace Adept {
struct SectorMap {
  void* vt;
  char pad_4[0x108];
  int mode;            // +0x10c
  char pad_110[0x64];
  unsigned* handles;   // +0x174
  unsigned count;      // +0x178
  void vf25(int a);
};
}

namespace sr {
struct srSectorMap : Adept::SectorMap {
  void vf25(int a);
};

// FUNCTION: 007beca0
void srSectorMap::vf25(int a)
{
  if ((a * 4 | mode) == 0xc0) {
    for (unsigned i = 0; i < count; i++) {
      unsigned* ph = &handles[i];
      Resolve(&g_HandleTable[*ph & 0xffff], *ph)->Mask(this);
    }
  }
  Adept::SectorMap::vf25(a);
}
}
