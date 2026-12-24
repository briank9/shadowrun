// STATUS: MATCH
// DOES: [Weapons] Ends the lasting fire effect of a weapon at once or lets it run out.
// NAME: sr::Weapon::EndFireEffect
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

struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };

struct Timer { void Set(int v); };

struct Self {
  char pad_0[0x42d];
  bool f42d;            // +0x42d
  char pad_42e[0x514 - 0x42e];
  Timer timer;          // +0x514
  char pad_515[0x51c - 0x515];
  Hnd h;                // +0x51c
  float f520;           // +0x520
  void Obj_UpdateFlagFromTimer(bool reset);
};

// FUNCTION: 0088ce00
void Self::Obj_UpdateFlagFromTimer(bool reset)
{
  if (h.Get() == 0) return;
  if (reset) {
    f520 = 0.0f;
    f42d = false;
    timer.Set(1);
    return;
  }
  if (f520 != 0.0f) f42d = true;
}
