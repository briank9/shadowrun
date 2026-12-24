// STATUS: MATCH
// DOES: [AI] Keeps a bot alert and in its fighting mood.
// NAME: sr::Bot_Combat::Update
struct Target {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void SetLevel(int a);            // +0xc
  virtual void s4();
  virtual void s5();
  virtual void Request(int a, int b, int c); // +0x18
  int f4;
  int mode;   // +0x8
  int level;  // +0xc
};

struct Bot { char pad_0[0x184]; Target* target; };
struct HandleEntry { Bot* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Bot* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Bot* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  unsigned h;   // +0x20
  bool vf32();
};
}

namespace sr {
struct Bot_Combat : gaia::State_nullLower {
  bool vf32();
};

// FUNCTION: 00811920
bool Bot_Combat::vf32()
{
  gaia::State_nullLower::vf32();
  Bot* b = Resolve(&g_HandleTable[h & 0xffff], h);
  Target* t = b->target;
  int m = t->mode;
  if (m != 8) {
    if (m != 4 && m != 2 && m != 7)
      t->Request(2, 0, 0);
    t = b->target;
    if (t->level < 2)
      t->SetLevel(3);
  }
  return true;
}
}
