// STATUS: MATCH
// DOES: [AI] Sets how long an AI waits before it reacts to an opponent.
// NAME: sr::srThreat::SetReactionDelays
// Obj_SetTimerPair: resolves the handle at +0x14, and for each positive float arg copies the object's time
// (double at +0x30) to +0x508 and stores the arg as double at +0x510 / +0x518 with a flag byte.
struct Obj { char pad_0[0x30]; double time; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Thing {
  char pad_0[0x14];
  unsigned h;              // +0x14
  char pad_18[0x4dd - 0x18];
  bool set1;               // +0x4dd
  bool set2;               // +0x4de
  char pad_4df[0x508 - 0x4df];
  double start;            // +0x508
  double dur1;             // +0x510
  double dur2;             // +0x518
  void SetTimerPair(float a, float b);
};

// FUNCTION: 009575c0
void Thing::SetTimerPair(float a, float b) {
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (a > 0.0f) {
    start = o->time;
    dur1 = a;
    set1 = true;
  }
  if (b > 0.0f) {
    start = o->time;
    dur2 = b;
    set2 = true;
  }
}
