// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Loads the rules for answers to a spoken line.
// NAME: sr::ReplyControl::Load
#define _SECURE_SCL 0
#include <vector>
// sr::ReplyControl::Load: base load with the index looked up in the global table, then (record count <= 0)
// reads a count and creates that many child objects, pushing each into a vector and storing its index.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern int DAT_01959df4;

struct Child {
  char pad_0[0x2c];
  int index;                                          // +0x2c
};
template<> inline void std::allocator<Child*>::deallocate(Child** p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Read(void* dst, int n);                // slot 6 (0x18)
};

struct Rec {
  char pad_0[0xc];
  int count;                                          // +0xc
};

struct Factory;
extern Factory* DAT_01959df0;
Child* Obj_Create(Stream* s, Rec* r, int n, Factory* f);  // 0x46dfc0

struct BinTable {
  int v;
  BinTable() {}
  int FindIndexBinary(int key, int table);            // 0x48dec0
};

struct ControlBase {
  void Load(Stream* s, int idx, Rec* r);              // 0x46d8a0
  char pad_0[0xc];
};

namespace sr {
struct ReplyControl : ControlBase {
  std::vector<Child*> children;                       // +0xc
  void Load(Stream* s, int key, Rec* r);
};

// FUNCTION: 008acfa0
void ReplyControl::Load(Stream* s, int key, Rec* r) {
  ControlBase::Load(s, BinTable().FindIndexBinary(key, DAT_01959df4), r);
  if (r->count > 0) return;
  int n;
  s->Read(&n, 4);
  for (int i = 0; i < n; i++) {
    Child* c = Obj_Create(s, r, 4, DAT_01959df0);
    children.push_back(c);
    c->index = i;
  }
}
}
