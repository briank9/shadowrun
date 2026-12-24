// STATUS: MATCH
// DOES: [Magic] Ends the bond of a resurrected character with the caster; if he is alive he starts to bleed out.
// NAME: sr::Resurrection::Unbind
struct Biped;

struct P8 {
  int a, b;
  P8(const P8& o) : a(o.a), b(o.b) {}
};

struct Info {
  char pad_0[0x110];
  P8 x;   // 0x110
  P8 y;   // 0x118
};

struct Target {
  char pad_0[0x1c];
  struct H { unsigned h; void* Get(); } hnd;   // 0x1c, 0x6fd750
  char IsBelow(void* v);                        // 0x8dc7e0
};

struct BipedBleedOutChange {
  static void* operator new(unsigned n);       // 0x71e4a0
  static void operator delete(void* p);
  int d[10];
  BipedBleedOutChange(Biped* b, int k, bool c, P8 p, P8 q, int m);   // 0x948650
};

struct World {
  char pad_0[0x10d];
  bool active;
  void QueueApply(BipedBleedOutChange* c);     // 0x7249d0
};
extern World* g_world;

struct Biped {
  char pad_0[0x28];
  unsigned flags;   // 0x28
  bool Bit3() const { return (flags >> 3) & 1; }
  void ClearFour();            // 0x8dd180
  char Check(int v);           // 0x8dc880
};

struct Tbl { Info* Get(); };            // 0x865bf0
struct HTbl { Target* Get(); };         // 0x71ea70

struct Trigger {
  char pad_0[0x1c];
  Tbl tbl;          // 0x1c
  char pad_1d[0x38 - 0x1d];
  HTbl htbl;        // 0x38
  void Erase(Biped* b);                 // 0x866d50
  void Run(Biped* b, int v);
};

// FUNCTION: 008671a0
void Trigger::Run(Biped* b, int v)
{
  b->ClearFour();
  Erase(b);
  if (b->Check(v)) {
    Info* info = tbl.Get();
    World* w = g_world;
    bool a = w->active; if (a && !b->Bit3()) {
      Target* t = htbl.Get();
      w->QueueApply(new BipedBleedOutChange(b, 1, t->IsBelow(t->hnd.Get()) != 0, info->y, info->x, 1));
    }
  }
}
