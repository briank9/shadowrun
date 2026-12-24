// STATUS: MATCH
// DOES: [Tech] Tells how far a tech is recharged, for the display.
// NAME: sr::Tech::GetRechargeFraction
struct Obj {
  char pad_0[0x98];
  float duration;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern const double g_one;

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

struct Timer {
  char pad_0[0x1c];
  unsigned h;        // +0x1c
  char pad_20[0x2c - 0x20];
  bool done;         // +0x2c
  char pad_2d[0x3c - 0x2d];
  float elapsed;     // +0x3c
  float Timer_GetElapsedRatioB();
};

// FUNCTION: 00880a10
float Timer::Timer_GetElapsedRatioB()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  double r;
  if (done) r = 0.0;
  else r = g_one - (o->duration != 0.0f ? (double)elapsed / o->duration : 0.0);
  return (float)r;
}
