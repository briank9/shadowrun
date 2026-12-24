// STATUS: MATCH
// DOES: [AI] Starts shopping: the first purchase comes after one to three seconds.
// NAME: sr::Bot_Purchase::Enter
// sr::Bot_Purchase::vf36: clears the timer, then the next purchase time = owner time + random [1,3), base vf36.
int Rand_NextWord();                         // 0x487f60
extern const float g_randScale;              // 0x126e4b8
inline float RandUnit() {
    int v = Rand_NextWord() & 0xffffff;
    float f = (float)v * g_randScale;
    return f;
}
inline float RandIn13() { return RandUnit() * 2.0 + 1.0; }

struct Owner { virtual void v0(); double time; };   // +0x30 with the vptr padded to 8
struct Owner2 { char pad[0x30]; double time; };

struct HandleEntry { Owner2* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Owner2* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner2* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd {
  unsigned h;
  __forceinline Owner2* Get() const { return ResolveH(&g_HandleTable[h & 0xffff], h); }
};

namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  Hnd hOwner;                                // +0x20
  void vf36();                               // 0x5b7de0
};
}

namespace sr {
struct Bot_Purchase : gaia::State_nullLower {
  char pad_24[0x40 - 0x24];
  double timer;                              // +0x40
  char b48;
  bool done;                                 // +0x49
  char pad_4a[2];
  float next;                                // +0x4c
  void vf36();
};

// FUNCTION: 00811ec0
void Bot_Purchase::vf36()
{
  timer = 0.0;
  done = false;
  Owner2* o = hOwner.Get();
  next = RandIn13() + (float)o->time;
  gaia::State_nullLower::vf36();
}
}
