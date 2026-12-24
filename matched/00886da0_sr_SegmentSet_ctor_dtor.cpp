// STATUS: MATCH
// DOES: [Effects] Destroys a group of tracer and beam lines.
// NAME: sr::SegmentSet::~SegmentSet
// sr::SegmentSet destructor: clears, frees the two member buffers (+0xf8, +0xf0), then the base dtor.
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();   // 0x466680
extern int g_memTag;                                           // 0x11e86d8

struct Base {
  Base(int a);
  virtual ~Base();                                             // 0x565250
  char pad_4[0xdc];
};

struct Pair { int a; int b; Pair() : a(0), b(0) {} };
struct ListA {
  void* p; int n;
  ListA() : p(0), n(0) {}
  ~ListA() { if (p) Mem_FreeOrRelease(p, g_memTag); }
};
struct ListB {
  void* p; int n;
  ListB() : p(0), n(0) {}
  ~ListB() { if (p) Mem_FreeOrRelease(p, g_memTag); }
};

namespace sr {
struct SegmentSet : Base {
  Pair range;
  char pad_e8[8];
  ListA a;
  ListB b;
  SegmentSet(int x);
  virtual ~SegmentSet();
  void Clear();                                                // 0x886960
};

// FUNCTION: 00886da0 ??1SegmentSet@sr@@UAE@XZ
SegmentSet::~SegmentSet() {
  Clear();
}
}
