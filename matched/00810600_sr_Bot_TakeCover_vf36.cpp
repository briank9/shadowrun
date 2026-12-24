// STATUS: MATCH
// DOES: [AI] Starts taking cover: retreats to another area or goes to the nearest cover, by who is around.
// NAME: sr::Bot_TakeCover::Enter
struct Info { char pad_0[0x1e3]; bool flag; char pad_1e4[0x29e - 0x1e4]; bool alert; };

struct Unit {
  char pad_0[0x30];
  double time;        // +0x30
  char pad_38[0x1d8 - 0x38];
  Info* info;         // +0x1d8
  bool CheckA(int a, float r, int b);
  bool CheckB(int a, float r, int b);
};

extern const float g_coverRange;

struct HandleEntry { Unit* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Unit* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Unit* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  unsigned h;   // +0x20
  char pad_24[0x98 - 0x24];
  float timer;        // +0x98
  char pad_9c[4];
  double startTime;   // +0xa0
  char pad_a8[0xb1 - 0xa8];
  bool done;          // +0xb1
  void vf36();
};
}

namespace sr {
struct Bot_TakeCover : gaia::State_nullLower {
  void vf36();
  void GoCover();
  void GoMove();
};

// FUNCTION: 00810600
void Bot_TakeCover::vf36()
{
  gaia::State_nullLower::vf36();
  Unit* b = Resolve(&g_HandleTable[h & 0xffff], h);
  if (b->CheckA(0, g_coverRange, 2) && !b->CheckB(0, g_coverRange, 2))
    GoCover();
  else
    GoMove();
  startTime = b->time;
  timer = 0.0f;
  done = false;
  Info* i = b->info;
  if (i->flag)
    i->alert = true;
}
}
