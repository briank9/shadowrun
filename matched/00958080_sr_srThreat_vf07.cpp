// STATUS: MATCH
// DOES: [AI] Updates what an AI knows about the health of an opponent and whether he is dead.
// NAME: sr::srThreat::UpdateTargetState
struct Obj;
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

struct TreeNode { bool IsAncestorOf(void* n); };   // 0x488ca0
extern void* g_node1;   // 0x1959f38
extern void* g_node2;   // 0x19579e8

struct Table { int d; int GetValue(); };                 // 0x4f1460
struct Sub1c { int d; int Get(); };                       // 0x6fd750
struct Obj {
  char pad_0[8];
  TreeNode* node;       // +0x8
  char pad_c[0x1c - 0xc];
  Sub1c s1c;            // +0x1c
  char pad_20[0x84 - 0x20];
  Table table;          // +0x84
  float ReadA();        // 0x8dc580
  float ReadB();        // 0x8dc620
  int* Slots();         // 0x93f060
  bool Below(int v);    // 0x8dc7e0
};
struct Info {
  char pad_0[0x1e3];
  char b1e3;
  char pad_1e4[2];
  char b1e6;
  char pad_1e7;
  char b1e8;
  char pad_1e9[0x323 - 0x1e9];
  char b323;
};
struct Target { char pad_0[0x1d8]; Info* info; Info* I() { return info; } };
struct H1 { unsigned h; Target* Get(); };   // 0x5bf2d0


namespace gaia {
struct Threat {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  char pad_4[0x14];
  unsigned handle;      // +0x18
  H1 target;            // +0x1c
  char pad_20[0x148 - 0x20];
  char b148;            // +0x148
  char pad_149[0x446 - 0x149];
  bool b446;            // +0x446
  char b447;            // +0x447
  char pad_448[0x494 - 0x448];
  bool b494;            // +0x494
  char pad_495[0x4d0 - 0x495];
  char f[0xd];          // +0x4d0
  char pad_4dd[3];
  float a4e0;           // +0x4e0
  float a4e4;           // +0x4e4
  void vf07();
};
}

namespace sr {
struct srThreat : gaia::Threat {
  void vf07();
};
}

// FUNCTION: 00958080
void sr::srThreat::vf07()
{
  gaia::Threat::vf07();
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  f[6] = 0;
  f[7] = 0;
  b447 = 0;
  f[9] = 0;
  f[0xb] = 0;
  f[0xc] = 0;
  if (o) {
    if (o->node->IsAncestorOf(g_node1)) {
      a4e0 = o->ReadA();
      a4e4 = o->ReadB();
    } else {
      a4e0 = 1.0f;
      a4e4 = 1.0f;
    }
    if (o->node->IsAncestorOf(g_node2)) {
      o->table.GetValue();
      Target* t = target.Get();
      o->Slots();
      if (o->Below(o->s1c.Get())) {
        b494 = !b446;
        b446 = true;
      } else if (t) {
        f[9] = t->I()->b1e6 == 0;
        f[0xb] = t->I()->b1e3;
        f[0xa] = t->I()->b1e8;
        f[0xc] = t->I()->b323;
      }
    }
  } else if (b148) {
    f[0] = 0; f[1] = 0; f[2] = 0; f[3] = 0;
    f[4] = 0; f[5] = 0; f[6] = 0; f[7] = 0;
  }
  v11();
}
