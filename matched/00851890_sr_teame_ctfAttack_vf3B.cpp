// STATUS: MATCH
// DOES: [AI] Turns on the attack plan of a bot team when it has to get the artifact in a running round.
// NAME: sr::teame_ctfAttack::GetDesire
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Obj {
  V16(s0) V16(s1) V16(s2) V16(s3) V16(s4)
  V4(t0) virtual void t1();
  virtual int Get154();          // slot 0x55
  int CountByFlags(int a, int b);   // 0x843de0
};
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

struct Tree { bool IsAncestorOf(int n); };   // 0x488ca0
struct Game {
  V16(s0) V16(s1) V16(s2) V16(s3) V16(s4) V16(s5)
  V4(t0) V4(t1) virtual void t2(); virtual void t3();
  virtual bool Get1a8();        // slot 0x6a
  V16(u0) V16(u1) V4(v0) V4(v1) V4(v2) virtual void w0();
  virtual bool Get260();        // slot 0x98
  V4(y0) V4(y1) virtual void y2();
  virtual int Get288();         // slot 0xa2
  char pad_4[4];
  Tree* tree;
};
extern Game* g_game;
extern int g_node1;
extern int g_node2;
extern int g_node3;

struct Checker {
  int value;
  Checker* SetHandle(int v);     // 0x4e8df0
  bool IsEntryTypeTwo(int id);   // 0x4e9f90
};

struct teame_ctfAttack {
  char pad_0[0x2c];
  float f2c;
  char pad_30[0x10];
  unsigned h;
  char pad_44[0x125 - 0x44];
  bool b2;
  float vf3B();
};

// FUNCTION: 00851890
float teame_ctfAttack::vf3B()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o->CountByFlags(1, 0)) {
    Game* g = g_game;
    if (g->Get1a8() && b2) {
      if (g->tree->IsAncestorOf(g_node1)) return f2c;
      if (g->tree->IsAncestorOf(g_node2)) {
        if (g->Get260()) {
          Checker c;
          c.SetHandle(g->Get288());
          if (!c.IsEntryTypeTwo(o->Get154())) return 0.0f;
        }
        return f2c;
      }
      if (g->tree->IsAncestorOf(g_node3)) return f2c;
    }
  }
  return 0.0f;
}
