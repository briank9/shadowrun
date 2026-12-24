// STATUS: MATCH
// DOES: [Map] Creates the empty data of a map.
// NAME: Adept::Mission::Mission
struct Node;
struct NodeList {
  int alloc;
  Node* head;
  unsigned size;
  Node* Buynode();
  NodeList() : head(Buynode()), size(0) {}
};

struct ListA {
  NodeList l;
  int f0c;
  ListA() { f0c = -1; }
  ~ListA();
};

struct ListB {
  NodeList l;
  int f0c;
  ListB() { f0c = -1; }
  ~ListB();
};

struct Vec {
  int alloc;
  void* first;
  void* last;
  void* end;
  Vec() : first(0), last(0), end(0) {}
  ~Vec();
};

struct Pair8 { int a; int b; };
extern Pair8 g_pair;

struct Tail {
  int f40, f44, f48, f4c;
  int f50, f54;
  int f58, f5c, f60, f64;
  Tail() : f40(0), f44(0), f48(0), f4c(0), f50(0), f54(0), f58(0), f60(0), f64(0) {}
};

struct MissionBase {
  virtual ~MissionBase();
  int f4;
  unsigned f8;
  MissionBase(unsigned v);
};

struct Zero { int v; Zero() : v(0) {} };

struct Mission : MissionBase {
  Zero f0c;
  ListA a;
  Vec v;
  ListB b;
  Tail t;
  Mission(unsigned v);
  virtual ~Mission();
};
extern Mission* g_mission;

// FUNCTION: 0051c800
Mission::Mission(unsigned x) : MissionBase(x) {
  g_mission = this;
  t.f50 = g_pair.a;
  t.f54 = g_pair.b;
}
