// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Loads a group of level objects from two files: those that are always loaded and those only for a new game.
// NAME: Adept::Population::Load
#define _SECURE_SCL 0
#include <list>
struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Read(void* dst, int n);                // slot 6 (0x18)
};

struct Resource : Stream {
  int pad_4[13];
  Resource(void* src, int a, int b);                  // 0x489c90
  ~Resource();                                        // 0x489820
};

struct Obj { int f0; unsigned id; unsigned GetId() const { return id; } };
struct Rec {
  char pad_0[0xc];
  int count;                                          // +0xc
};

extern int DAT_01268cf0;
extern int DAT_012793f0;
Obj* Serial_CreateObjectFromClass(Stream* s, Rec* r, int n, int desc);  // 0x46dfc0
void Obj_ReleaseVirtualPtr(Stream* s, void* p);                          // 0x490350

struct BinTable {
  int v;
  BinTable() {}
  int FindIndexBinary(int key, int table);            // 0x48dec0
};

struct ControlBase {
  void Load(Stream* s, int idx, Rec* r);              // 0x46d8a0
  char pad_0[0xc];
};

struct Id { unsigned v; Id(Obj* o) { if (o) v = o->GetId(); else v = 0; } };

struct IdList {
  std::list<Id> l;
  int extra;
  void Add(Obj* o) { l.push_back(Id(o)); }
};

namespace Adept {
struct Population : ControlBase {
  IdList a;            // +0x0c
  IdList b;            // +0x1c
  IdList c;            // +0x2c
  int pad_3c;
  char f40[8];         // +0x40
  char f48[8];         // +0x48
  void* f50;           // +0x50
  void vf01(Stream* s, int key, Rec* r);
};

// FUNCTION: 00525c50
void Population::vf01(Stream* s, int key, Rec* r) {
  ControlBase::Load(s, BinTable().FindIndexBinary(key, DAT_012793f0), r);
  if (r->count > 0) return;
  Obj_ReleaseVirtualPtr(s, &f50);
  s->Read(f40, 8);
  s->Read(f48, 8);
  unsigned n;
  {
    Resource res(f40, 1, 1);
    Stream* st = &res;
    st->Read(&n, 4);
    while (n--) {
      Obj* o = Serial_CreateObjectFromClass(&res, r, 4, DAT_01268cf0);
      if (r->count > 0) return;
      a.Add(o);
      c.Add(o);
    }
  }
  {
    Resource res(f48, 1, 1);
    Stream* st = &res;
    st->Read(&n, 4);
    while (n--) {
      Obj* o = Serial_CreateObjectFromClass(&res, r, 4, DAT_01268cf0);
      if (r->count > 0) return;
      b.Add(o);
      c.Add(o);
    }
  }
}
}
