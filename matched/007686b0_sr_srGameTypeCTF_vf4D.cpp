// STATUS: MATCH
// DOES: [Game modes] Before a round: waits for the clients and for the flag to exist.
// NAME: sr::srGameTypeCTF::StepPrepareRound
struct Vec3 { float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  void Set(float a, float b, float c) { x = a; y = b; z = c; } };
struct Xform { char pad_0[0xb4]; Vec3 pos; };
struct Comp { Xform* Get(); };                    // 0x4ce200
struct Ent {
  int pad_0;
  unsigned h;                                     // +0x4
  char pad_8[0x60 - 8];
  Comp comp;                                      // +0x60
};
struct Hnd { unsigned h; Ent* Get(); };           // 0x71eb40
struct Game { char pad_0[0x158]; Hnd target; };
extern Game* g_game;                              // 0x1279074

struct Obj;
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

namespace sr {
struct srGameType {
  const Vec3* vf4D();                             // 0x755f00
};
struct srGameTypeCTF : srGameType {
  char pad_0[0x408];
  Hnd carrier;                                    // +0x408
  char pad_40c[0x430 - 0x40c];
  Vec3 pos;                                       // +0x430
  const Vec3* vf4D();
};
}

// FUNCTION: 007686b0
const Vec3* sr::srGameTypeCTF::vf4D() {
  unsigned* ph = &carrier.h;
  if (Resolve(&g_HandleTable[*ph & 0xffff], *ph) != 0)
    return srGameType::vf4D();
  Ent* e = g_game->target.Get();
  if (e != 0) carrier.h = e->h;
  else carrier.h = 0;
  const Vec3* r = (const Vec3*)carrier.Get();
  if (r != 0) {
    r = &((Ent*)r)->comp.Get()->pos;
    Vec3 t(r->x, r->y, r->z);
    pos.x = t.x; pos.y = t.y; pos.z = t.z;
  }
  return r;
}
