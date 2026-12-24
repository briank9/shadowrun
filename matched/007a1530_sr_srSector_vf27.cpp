// STATUS: MATCH
// DOES: [Map] Finishes loading a map sector and starts the other sectors that are needed from it.
// NAME: sr::srSector::Activate
struct Param { bool Check(); };   // 0x7a1040

struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void SetState(int s);   // +0x94
  char pad_4[0x10c - 4];
  int state;            // +0x10c
  char pad_110[0x180 - 0x110];
  Param p180;           // +0x180
  char pad_181[0x198 - 0x181];
  Param p198;           // +0x198
  char pad_199[0x1b0 - 0x199];
  Param p1b0;           // +0x1b0
  char pad_1b1[0x1e4 - 0x1b1];
  bool started;         // +0x1e4
  char pad_1e5[0x200 - 0x1e5];
  int cntA;             // +0x200
  int cntB;             // +0x204

  void Start() {
    started = true;
    if (p180.Check() && p198.Check())
      p1b0.Check();
  }
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct World {
  char pad_0[0x174];
  unsigned* handles;    // +0x174
  unsigned count;       // +0x178
};

extern bool g_flag_1957940;

struct Bits {
  unsigned* data;
  bool Test(unsigned i) const { return (data[i >> 5] & (1 << (i & 0x1f))) != 0; }
  bool Test2(unsigned i) const { if (data[i >> 5] & (1 << (i & 0x1f))) return true; return false; }
};

namespace sr {
struct srSector {
  char pad_0[0x130];
  Bits maskA;          // +0x130
  char pad_134[0x1dc - 0x134];
  Bits maskB;           // +0x1dc
  void Update(int a);   // 0x7a11e0
  World* GetWorld();    // 0x7a0250
  void vf27(int unused);
};

// FUNCTION: 007a1530
void srSector::vf27(int)
{
  Update(1);
  World* w = GetWorld();
  for (unsigned short k = 0; k < w->count; k++) {
    unsigned* p = &w->handles[k];
    Target* t = Resolve(&g_HandleTable[*p & 0xffff], *p);
    if (maskA.Test(k))
      t->cntA++;
    if (maskB.Test(k))
      t->cntB++;
    if (t->cntA <= 0 && g_flag_1957940) {
      if (t->cntB > 0 && !t->started)
        t->Start();
    } else {
      if (!t->started)
        t->Start();
      if (t->state != 0x30)
        t->SetState(0x30);
    }
  }
}
}
