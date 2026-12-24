// STATUS: MATCH
// DOES: [Player] Marks a character as seen by the player for a moment, for example after a hit.
// NAME: Player_MarkCharacterSeen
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
  char flag;
  int pad_1[1];
  double time;
  int pad_10[(0xb8 - 0x10) / 4];
  double markTime;
};

struct Clock { int pad_0[0x30 / 4]; double now; };
extern Clock* g_clock;

struct Timer {
  int pad_0[0x2d4 / 4];
  Entry** begin;
  Entry** end;
  void MarkEntryByType(Obj* type);
};

// FUNCTION: 00782340
void Timer::MarkEntryByType(Obj* type) {
  Entry** e = end;
  for (Entry** it = begin; it != e; ++it) {
    const unsigned& h = *(unsigned*)((char*)*it + 4);
    if (Resolve(&g_HandleTable[h & 0xffff], h) == type) {
      char old = (*it)->flag;
      (*it)->flag = 1;
      if ((*it)->time + 0.5 < g_clock->now)
        (*it)->time = g_clock->now + 0.5;
      if (old == 0)
        (*it)->markTime = g_clock->now;
      return;
    }
  }
}
