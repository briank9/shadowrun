// STATUS: MATCH
// DOES: [AI] Creates an empty step of a bot plan.
// NAME: sr::interestingAreaOfOp::interestingAreaOfOp
struct Base {
  Base(int a);            // 0x46e410
  virtual ~Base();        // 0x46dee0
  int field_4;
  int field_8;
};

struct Id {
  Id(int v) { Set(v); }
  void Set(int v);        // 0x4e8df0
  unsigned h;
};

struct Pair {
  int a;
  int b;
  Pair() : a(0), b(0) {}
  ~Pair();
};

struct AreaVec {
  int alloc;
  void* first;
  void* last;
  void* end;
  AreaVec() : first(0), last(0), end(0) {}
  ~AreaVec();
};

struct Name {
  char* s;
  Name() : s(0) {}
  ~Name();
};

struct Node;
struct NodeList {
  char alloc[4];
  Node* head;
  int size;
  int extra;
  NodeList() : head(Buynode()), size(0), extra(-1) {}
  ~NodeList();
  Node* Buynode();        // 0x46c750
};

namespace sr {
struct interestingAreaOfOp : Base {
  Pair field_0c;
  Id field_14;
  int field_18;
  float field_1c;
  Name name;
  bool b24;
  bool b25;
  bool b26;
  bool b27;
  AreaVec vec_28;
  AreaVec vec_38;
  NodeList list_48;
  interestingAreaOfOp(int a);
  virtual ~interestingAreaOfOp();
  void Reset(Id id) {
    field_14 = id;
    field_1c = 0.8f;
    b24 = false;
    b25 = false;
    b26 = true;
    b27 = false;
  }
};

// FUNCTION: 0085a960
interestingAreaOfOp::interestingAreaOfOp(int a) : Base(a), field_14(0xff) {
  Reset(Id(0xff));
}
}
