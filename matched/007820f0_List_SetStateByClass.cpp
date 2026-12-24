// STATUS: MATCH
// DOES: [Player] Marks a character as shown by the enhanced vision tech, with the time and whether it is near enough.
// NAME: Player_MarkSeenByVision
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Entry {
  char pad_0;
  char state;
  char active;
  char pad_3;
  unsigned h;
  double time;
};

struct Clock { int pad_0[0x30 / 4]; double now; };
extern Clock* g_clock;

struct Timer {
  int pad_0[0x11c / 4];
  unsigned h;
  int pad_120[(0x2d4 - 0x120) / 4];
  Entry** begin;
  Entry** end;
  void SetStateByClass(Obj* type, float a, float b);
};

// FUNCTION: 007820f0
void Timer::SetStateByClass(Obj* type, float a, float b) {
  {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Obj* o = q->obj; unsigned t = q->tag;
    __declspec(align(8)) volatile HandleEntry e0;
    e0.obj = o; e0.tag = t;
  }
  for (Entry** it = begin; it != end; ++it) {
    const unsigned& hk = (*it)->h;
    if (Resolve(&g_HandleTable[hk & 0xffff], hk) == type) {
      (*it)->active = 1;
      (*it)->time = g_clock->now;
      if ((double)b > (double)a)
        (*it)->state = 1;
      else
        (*it)->state = 0;
    }
  }
}
