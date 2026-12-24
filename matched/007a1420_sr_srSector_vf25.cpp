// STATUS: MATCH (J_ identity joins on &g_world->h and count: family 3 round-robin rule)
// DOES: [Map] Changes the state of a map sector: creates its collision bodies when it becomes active and informs the sectors next to it.
// NAME: sr::srSector::SetState
struct Obj {
  void AdjustCounterAndNotify(unsigned short k, int a);
};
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

struct World {
  char pad_0[0x17c];
  unsigned* handles;   // +0x17c
};

struct Global {
  char pad_0[0x9c];
  unsigned h;          // +0x9c
};
extern Global* g_world;

struct Elem {
  char pad_0[0x70];
  unsigned short idx;  // +0x70
  char pad_72[0x80 - 0x72];
};

namespace Adept {
struct SectorMap {
  void vf25(int a);
};
}

namespace sr {
struct srSector : Adept::SectorMap {
  char pad_0[0x10c];
  unsigned flags;      // +0x10c
  char pad_110[0x120 - 0x110];
  Elem* elems;         // +0x120
  int count;           // +0x124
  char pad_128[0x140 - 0x128];
  unsigned short key;  // +0x140
  void CreateRigidBodies();
  void vf25(int a);
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 007a1420
void srSector::vf25(int a)
{
  if (((unsigned)(a * 4) | flags) == 0xc0)
    CreateRigidBodies();
  unsigned* ph = J_(&g_world->h);
  World* w = (World*)Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  int c = J_(count);
  for (int i = 0; i < c; i++) {
    const Elem& e = elems[i];
    unsigned* p = &w->handles[e.idx];
    Obj* o = Resolve(&g_HandleTable[*p & 0xffff], *p);
    o->AdjustCounterAndNotify(key, a);
  }
  Adept::SectorMap::vf25(a);
}
}
