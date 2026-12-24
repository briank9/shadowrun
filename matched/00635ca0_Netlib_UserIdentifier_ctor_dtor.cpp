// STATUS: MATCH
// DOES: [Network] Removes a player of this machine from a LIVE session.
// NAME: GameSession::RemoveLocalPlayer
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned int size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

struct SubBase {
  char flag;                 // +0xc
  int pad_d[0x10];
  int tlo, thi;              // +0x50
  SubBase() { tlo = 0; thi = 0x80000000; flag = 0; }
};
struct Sub : SubBase {
  virtual void v0();
};
struct KindBase {
  int kind;
  KindBase() : kind(4) {}
};
struct Payload : KindBase {
  Sub s;
  Payload(const int& k) { kind = k; }
};
struct Node {
  int ref;
  Payload p;
  Node(const int& k) : p(k) { ref = 1; }
  static void* operator new(unsigned int size) { Allocator* a = g_allocator; return a->Alloc(size, MemTag(0x67)); }
  static void operator delete(void* p) { g_allocator->Free(p, MemTag(0x67)); }
};

struct NodeList {
  void PushImpl(Node* const& n);
  void Push(Node* n) { PushImpl(n); }
};

struct UserIdentifier {
  char pad_0[0xa0];
  bool a0;
  char pad_a1[9];
  bool aa;
  char pad_ab[0x2e0 - 0xab];
  int count;
  char pad_2e4[0x470 - 0x2e4];
  NodeList list;
  bool IsActive() const { bool z = a0; return !(z == 0 && aa == z); }
  void Add(int unused, const int& key);
};

// FUNCTION: 00635ca0
void UserIdentifier::Add(int unused, const int& key)
{
  if (!IsActive()) {
    --count;
    return;
  }
  list.Push(new Node(key));
}
