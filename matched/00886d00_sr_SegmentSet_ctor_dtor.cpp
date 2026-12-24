// STATUS: MATCH
// DOES: [Effects] Creates a group of tracer and beam lines.
// NAME: sr::SegmentSet::SegmentSet
struct Base {
  Base(int a);
  virtual ~Base();
  char pad_4[0xdc];
};

struct Pair { int a; int b; Pair() : a(0), b(0) {} };
struct List {
  void* p; int n;
  List() : p(0), n(0) {}
  ~List();
};

struct SegmentSet : Base {
  Pair range;
  char pad_e8[8];
  List a;
  List b;
  SegmentSet(int x);
  virtual ~SegmentSet();
  void Init();
};

// FUNCTION: 00886d00
SegmentSet::SegmentSet(int x) : Base(x) {
  Init();
}
