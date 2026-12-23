// STATUS: MATCH
// DOES: [Network] Sends the Tree of Life magic message to the players, with its position and a random facing.
int Rand_NextWord();                         // 0x487f60
extern const float g_zero;                   // 0xf1b18c
extern const float g_randScale;              // 0x126e4b8
inline float RandF() { return (float)(Rand_NextWord() & 0xffffff) * g_randScale; }

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
inline const Vec3& ZeroVec() { static Vec3 v(g_zero, g_zero, g_zero); return v; }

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

struct GameState {
  char pad[0x10d]; bool flag;
  void SendMagic(Obj* o, int r, const Vec3* pos, const Vec3* rot, int a, int b);                // 0x722800
};
extern GameState* g_gameState;

namespace sr {
struct Resurrection {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10or(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual int GetMagicId();   // +0x50
  char pad_4[0x38 - 4];
  unsigned h38;                              // +0x38
  void vf2F(const Vec3* pos, int b);         // 0x87c510
};
struct TreeOfLife : Resurrection {
  void vf2F(const Vec3* pos, int b);
};

// FUNCTION: 0086e330
void TreeOfLife::vf2F(const Vec3* pos, int b)
{
  Resurrection::vf2F(pos, b);
  Obj* o = Resolve(&g_HandleTable[h38 & 0xffff], h38);
  GameState* g = g_gameState;
  if (g->flag) {
    Vec3 rot = ZeroVec();
    rot.y = RandF() * 6.2831854820251465 - 3.1415927410125732;
    Vec3 p = *pos;
    g->SendMagic(o, GetMagicId(), &p, &rot, 0, -1);
  }
}
}
