// STATUS: MATCH (COMPILER 1310, cache arr.End() before inlined Arr::Find)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds the layer with the given number to a layer container; returns 15 when it is unknown.
// NAME: Wwise::LayerCntr_AddLayer
// FUNCTION: 009b2650

struct Item {
  virtual void v0();
  virtual void v1();
  virtual void Release(); // +0x8
  int Register(void* owner); // 0x9c0f60
};

struct Arr {
  int pad0;
  Item** begin; // +0x4 -> +0xb0
  Item** end;   // +0x8 -> +0xb4
  Item** Find(Item* p) {
    Item** it = begin;
    Item** e = end;
    for (; it != e; ++it) {
      if (*it == p) return it;
    }
    return it;
  }
  Item** End() { return end; }
  int Add(Item* p); // 0x9b2280
};

struct MgrSub {
  Item* Lookup(unsigned id); // 0x98cc00
};

struct Mgr {
  char pad[0x264];
  MgrSub sub;
};
extern Mgr* g_mgr; // 0x195ae2c

struct Owner {
  char pad[0xac];
  Arr arr;
  int Fun(unsigned id);
};

int Owner::Fun(unsigned id) {
  Item* p = g_mgr->sub.Lookup(id);
  if (!p) return 0xf;
  Item** e = arr.End();
  if (arr.Find(p) != e) {
    p->Release();
    return 1;
  }
  if (!arr.Add(p)) {
    p->Release();
    return 2;
  }
  p->Register(this);
  return 1;
}
