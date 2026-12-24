// STATUS: MATCH Resolve returns ((HandleEntry&)e).obj, the 00967180 fix (handle sweep)
// DOES: [Particles] Picks the shape of a new particle from a list, by chance or one after the other.
// NAME: PixelStorm::ShapeRenderer::InitParticle
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* dst, long exch, long comp);

struct TreeNode { bool IsAncestorOf(void* other); };   // 0x488ca0
extern void* g_rootNode;                               // 0x1279b90
int Rand_NextWord();                                   // 0x487f60

struct Obj {
    int pad_0[2];
    TreeNode* node;                                    // +0x8
    int pad_c[26];
    int count;                                         // +0x74
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct Out { int a; float f; };

namespace PixelStorm {
struct HexTubeRenderer {
    char pad_0[0x98];
    unsigned hRef;                                     // +0x98
    bool random;                                       // +0x9c
    char pad_9d[3];
    long cursor;                                       // +0xa0
    void vf0F(int p2, int p3, Out* p4, int p5);
};
struct ShapeRenderer : HexTubeRenderer {
    void vf0F(int p2, int p3, Out* p4, int p5);
};
}

// FUNCTION: 006c9ae0
void PixelStorm::ShapeRenderer::vf0F(int p2, int p3, Out* p4, int p5)
{
    HexTubeRenderer::vf0F(p2, p3, p4, p5);
    Obj* o = Resolve(&g_HandleTable[hRef & 0xffff], hRef);
    if (!o) {
        p4->f = -1.0f;
        return;
    }
    int idx = 0;
    if (o->node->IsAncestorOf(g_rootNode)) {
        if (random) {
            int n = o->count;
            int r = Rand_NextWord();
            idx = r % n;
        } else {
            long prev = cursor;
            long cur;
            do {
                cur = prev;
                long next = cur + 1;
                if (next >= o->count) next = 0;
                prev = InterlockedCompareExchange(&cursor, next, cur);
            } while (prev != cur);
            idx = cur;
        }
    }
    p4->f = (float)idx;
}
