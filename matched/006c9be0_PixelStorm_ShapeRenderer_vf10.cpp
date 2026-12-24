// STATUS: MATCH
// DOES: [Particles] Per-frame update of a particle that is a 3D shape; picks a shape when it has none yet.
// NAME: PixelStorm::ShapeRenderer::UpdateParticle
// ShapeRenderer::vf10: base call, then if the per-shape float slot is -1 pick an index (random or round-robin).
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* d, long x, long c);

struct Tree { bool IsAncestorOf(void* other); };   // 0x488ca0
extern void* g_1279b90;
extern const double kMinusOne;                       // 0xf11ba8
int Rand_NextWord();                                 // 0x487f60

struct Target {
  char pad0[8];
  Tree* tree;          // +0x08
  char pad1[0x74 - 0xc];
  int count;           // +0x74
};
struct Handle { int h; Target* Resolve(); };         // 0x5122a0

struct Shape { char pad[0x146]; unsigned short slot; };

namespace PixelStorm {
struct ProjectionRenderer {
  char pad[0x98];
  void vf10(int a1, Shape* s, char* d, int a4, int a5, int a6);   // 0x6d8050
};
struct ShapeRenderer : ProjectionRenderer {
  Handle handle;       // +0x98
  bool random;         // +0x9c
  char pad9d[3];
  long next;           // +0xa0
  void vf10(int a1, Shape* s, char* d, int a4, int a5, int a6);
};
}

// FUNCTION: 006c9be0
void PixelStorm::ShapeRenderer::vf10(int a1, Shape* s, char* d, int a4, int a5, int a6) {
  ProjectionRenderer::vf10(a1, s, d, a4, a5, a6);
  float* p = (float*)(d + 4) + s->slot;
  if (kMinusOne == *p) {
    Target* t = handle.Resolve();
    if (t) {
      long v = 0;
      if (t->tree->IsAncestorOf(g_1279b90)) {
        if (random) {
          int n = t->count;
          v = Rand_NextWord() % n;
        } else {
          long prev = next;
          do {
            v = prev;
            long n = v + 1;
            if (n >= t->count) n = 0;
            prev = InterlockedCompareExchange(&next, n, v);
          } while (prev != v);
        }
      }
      *p = (float)v;
    }
  }
}
