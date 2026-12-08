// STATUS: MATCH
// FLAGS: /O2 /Gy
namespace Generic {
struct Lst {
  int u0;
  void* head;
  int zero;
  void* InitSelfLinked();
  __forceinline Lst() { head = InitSelfLinked(); zero = 0; }
};

struct HeapTier {
  HeapTier(unsigned a, unsigned b, unsigned c);
  virtual void Dummy();
  char pad_4[0x10];
  Lst list;
  unsigned f20;
  unsigned f24;
  unsigned f28;
};

// FUNCTION: 00bc7330 ??0HeapTier@Generic@@QAE@III@Z
HeapTier::HeapTier(unsigned a, unsigned b, unsigned c) {
  f24 = b;
  f20 = a;
  f28 = c;
}
}
