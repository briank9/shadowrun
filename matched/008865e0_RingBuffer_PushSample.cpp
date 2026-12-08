// STATUS: 85.6% shared zero w lands in eax (s1 ptr in ecx); original zero in edx, s1 in eax
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* dst, long xchg, long cmp);

struct Vec3 { float x, y, z; Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;                       // DAT_0126deec
struct Src { int pad; int v; };
struct Params { char pad[0x40]; float a; float b; };

struct Sample {
  float t;          // +0x00
  Vec3 b;           // +0x04
  Vec3 a;           // +0x10
  int s1;           // +0x1c
  int s2;           // +0x20
  int v3;           // +0x24
  int v6;           // +0x28
};

struct Ring {
  char pad[0xe8];
  long idx;         // +0xe8
  char pad2[0xf8 - 0xec];
  Sample* buf;      // +0xf8
  int count;        // +0xfc
  void Pack(int start, int n, const Vec3* a, const Vec3* b, float t, float d, float pa, float pb);
  void Push(Params* prm, Src* s1, int v3, const Vec3* a, Src* s2, int v6, const Vec3* b, float d);
};

// FUNCTION: 008865e0
void Ring::Push(Params* prm, Src* s1, int v3, const Vec3* a, Src* s2, int v6, const Vec3* b, float d) {
  float t = (float)g_clock->time;
  int n = count;
  long old;
  int start;
  Sample* s;
  do {
    old = idx;
    s = &buf[old];
    start = old * 6;
  } while (InterlockedCompareExchange(&idx, (old + 1) % n, old) != old);
  int w = 0;
  if (s1) s->s1 = s1->v; else s->s1 = w;
  s->v3 = v3;
  s->a = *a;
  if (s2) w = s2->v;
  s->s2 = w;
  s->v6 = v6;
  s->b = *b;
  s->t = t + d;
  Pack(start, 6, a, b, t, d, prm->a, prm->b);
}
