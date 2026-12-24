// STATUS: MATCH
// DOES: [Effects] Throws effect pieces from random points of the body during a teleport.
// NAME: sr::Teleport::SpawnBodyPieces
struct Pair { int a; int b; };
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
};

struct ConnMgr {
  void __thiscall ForwardIfValidObj(Pair* h, int a1, int a2, float* a3, int a4, int a5, float* a6, float a7);
};
extern ConnMgr* g_ConnMgr;
extern Pair g_invalidHandle;
extern const float g_randScale;
int __cdecl Rand_NextWord();
inline float RandF() { return (float)(Rand_NextWord() & 0xffffff) * g_randScale; }
inline float Lerp(float a, float b, float t) { return t * (b - a) + a; }

struct PathPoint { char pad_0[0xb4]; Vec3 pos; };
struct Path {
  char pad_0[0x158];
  PathPoint** points;
  int count;
};
struct Emitter {
  char pad_0[0x140];
  Pair h;
  int n;
  float minScale;
  float maxScale;
};

// FUNCTION: 00877ca0
void __stdcall Emitter_SpawnAlongPath(Emitter* e, Path* path, Vec3* origin)
{
  float mn = e->minScale;
  Pair h = e->h;
  float mx = e->maxScale;
  int n = e->n;
  float scale = Lerp(mn, mx, RandF());
  int cnt = path->count;
  if ((h.a != g_invalidHandle.a || h.b != g_invalidHandle.b) && scale > 0.0f && n > 0) {
    do {
      int idx = Rand_NextWord() % (cnt - 1) + 1;
      Vec3 pos = path->points[idx]->pos;
      Vec3 dir = pos - *origin;
      g_ConnMgr->ForwardIfValidObj(&h, 0, -1, &pos.x, 0, -1, &dir.x, scale);
    } while (--n);
  }
}
