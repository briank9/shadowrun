// STATUS: MATCH
// DOES: [AI] Works out the point on the ground near the target where the Strangle crystals should grow.
// NAME: sr::State_Strangle::GetAimPoint
#include <math.h>
struct RawVec3 {
  float x, y, z;
  RawVec3& operator*=(float k) { x *= k; y *= k; z *= k; return *this; }
  void Normalize() {
    float sq = x * x + y * y + z * z;
    float len = (float)sqrt((double)sq);
    *this *= 1.0f / len;
  }
};
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3& operator+=(const RawVec3& v) { x += v.x; y += v.y; z += v.z; return *this; }
};
inline const Vec3& ZeroVec() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct Mover {
  char pad_0[8];
  float len;          // +0x8
  float lenSq;        // +0xc
  char pad_10[0x1e - 0x10];
  bool valid;         // +0x1e
  char pad_1f[0x6c - 0x1f];
  RawVec3 dir;        // +0x6c
  float Length() {
    if (valid) return len;
    len = (float)sqrt((double)lenSq);
    valid = true;
    return len;
  }
};
struct Unit {
  char pad_0[0x170];
  Mover a;            // +0x170
  char pad_x[0x200 - 0x170 - sizeof(Mover)];
  Mover b;            // +0x200
  char pad_y[0x444 - 0x200 - sizeof(Mover)];
  bool b444;
  char Getter_Flag0x442();
  Mover* Cur() { return (Getter_Flag0x442() || b444) ? &a : &b; }
};
struct PosObj { char pad_0[0x24]; Vec3 pos; };
struct Cell {
  int a;
  int idx;            // +0x4
  int c, d, e;
  Vec3 pos;           // +0x14
  Cell();
};
struct Map {
  void Probe(Vec3* p, int f, Cell* c);
  bool CullTest(Cell* c);
  void TryClaim(Cell* a, Cell* b, int x, int y);
};
struct World { char pad_0[0x3c0]; Map** map; };
extern World* g_world;

struct Obj {
  virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03();
  virtual void w04(); virtual void w05(); virtual void w06(); virtual void w07();
  virtual void w08(); virtual void w09(); virtual void w0a(); virtual void w0b();
  virtual void w0c(); virtual void w0d(); virtual void w0e(); virtual void w0f();
  virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13();
  virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17();
  virtual void w18(); virtual void w19(); virtual void w1a(); virtual void w1b();
  virtual void w1c(); virtual void w1d(); virtual void w1e(); virtual void w1f();
  virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23();
  virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27();
  virtual void w28(); virtual void w29(); virtual void w2a(); virtual void w2b();
  virtual void w2c(); virtual void w2d(); virtual void w2e(); virtual void w2f();
  virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33();
  virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37();
  virtual void w38(); virtual void w39(); virtual void w3a(); virtual void w3b();
  virtual void w3c(); virtual void w3d(); virtual void w3e(); virtual void w3f();
  virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43();
  virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47();
  virtual void w48(); virtual void w49(); virtual void w4a(); virtual void w4b();
  virtual void w4c(); virtual void w4d(); virtual void w4e(); virtual void w4f();
  virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53();
  virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57();
  virtual void w58(); virtual void w59(); virtual void w5a(); virtual void w5b();
  virtual void w5c(); virtual void w5d(); virtual void w5e(); virtual void w5f();
  virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63();
  virtual void w64(); virtual void w65(); virtual void w66(); virtual void w67();
  virtual void w68(); virtual void w69(); virtual void w6a(); virtual void w6b();
  virtual void w6c(); virtual void w6d(); virtual void w6e(); virtual void w6f();
  virtual void w70(); virtual void w71(); virtual void w72();
  virtual PosObj* v1cc();
  virtual void x74(); virtual void x75(); virtual void x76(); virtual void x77();
  virtual void x78(); virtual void x79(); virtual void x7a(); virtual void x7b();
  virtual void x7c(); virtual void x7d(); virtual void x7e(); virtual void x7f();
  virtual void x80(); virtual void x81(); virtual void x82(); virtual void x83();
  virtual void x84(); virtual void x85(); virtual void x86(); virtual void x87();
  virtual void x88(); virtual void x89(); virtual void x8a(); virtual void x8b();
  virtual void x8c(); virtual void x8d(); virtual void x8e(); virtual void x8f();
  virtual void x90(); virtual void x91(); virtual void x92(); virtual void x93();
  virtual void x94();
  virtual Unit* v254(int);
};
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

struct Cam {
  char pad_0[0x20];
  unsigned h;         // +0x20
  char pad_24[0x64 - 0x24];
  Vec3 aim;           // +0x64
  bool UpdateFollowPosition();
};

// FUNCTION: 0083cce0
bool Cam::UpdateFollowPosition()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Unit* u = o->v254(1);
  if (u == 0) return false;
  RawVec3 d = u->Cur()->dir;
  d.Normalize();
  float dist = u->Cur()->Length();
  if (dist > 9.0f) d *= dist - 6.0f;
  else if (dist > 4.0f) d *= dist - 2.0f;
  else d *= dist;
  Vec3 t(o->v1cc()->pos);
  t += d;
  Cell cell;
  Map* m = *g_world->map;
  m->Probe(&t, 0, &cell);
  if (cell.idx != -1 && m->CullTest(&cell)) {
    m->TryClaim(&cell, &cell, 1, 1);
    aim = cell.pos;
    return true;
  }
  aim = ZeroVec();
  return false;
}
