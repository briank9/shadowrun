// STATUS: 87.1% only the tail differs: original loads t into xmm1 before rounding the rand product (subsd xmm1,xmm0), ours subsd xmm0,xmm1
// sr::Bot_Search::vf17: delay = (float)owner time + 3.0 - random unit * 3.0
int Rand_NextWord();                         // 0x487f60
extern const float g_randScale;              // 0x126e4b8
inline float RandUnit() {
    int v = Rand_NextWord() & 0xffffff;
    float f = (float)v * g_randScale;
    return f;
}

struct Owner { char pad_0[0x30]; double time; };
struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Owner* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct Bot_Search {
  char pad_0[0x20];
  unsigned hOwner;                           // +0x20
  char pad_24[0x54 - 0x24];
  float time_54;                             // +0x54
  void vf17(int);
};

// FUNCTION: 0080a8d0
void Bot_Search::vf17(int)
{
  Owner* o = ResolveH(&g_HandleTable[hOwner & 0xffff], hOwner);
  double t = (float)o->time + 3.0;
  time_54 = t - RandUnit() * 3.0;
}
}
