// STATUS: MATCH
// DOES: [Network] Adds a player of another machine to a LIVE session.
// NAME: GameSession::AddRemotePlayer
// Session_ResetOrCreate: when idle, bumps the counter, sets two flags and copies the user id of the given
// object (null-checked base cast); when busy, queues a new node built from the object.
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned int size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

struct UserId { int lo, hi; };
struct SrcBase { int pad_0[0x12]; };
struct Src : SrcBase, UserId {};                       // UserId at +0x48

struct Node {
  int d[0x16];
  Node(Src* s, int b) throw();                         // 0x635af0
  static void* operator new(unsigned int sz) { Allocator* a = g_allocator; return a->Alloc(sz, MemTag(0x67)); }
  static void operator delete(void* p, MemTag) {}
};

struct NodeList {
  void PushImpl(Node* const& n);                       // 0x635a30
  void Push(Node* n) { PushImpl(n); }
};

struct Session {
  char pad_0[0xc];
  char flag;                                           // +0xc
  char pad_d[0x50 - 0xd];
  UserId id;                                           // +0x50
  bool b58;                                            // +0x58
  bool b59;                                            // +0x59
  char pad_5a[0xa0 - 0x5a];
  bool a0;                                             // +0xa0
  char pad_a1[9];
  bool aa;                                             // +0xaa
  char pad_ab[0x2e0 - 0xab];
  int count;                                           // +0x2e0
  char pad_2e4[0x470 - 0x2e4];
  NodeList list;                                       // +0x470
  bool Busy() const { bool z = a0; return !(z == 0 && aa == z); }
  void ResetOrCreate(Src* s);
};

// FUNCTION: 00635d30
void Session::ResetOrCreate(Src* s)
{
  if (!Busy()) {
    count++;
    b59 = true;
    b58 = true;
    UserId* p = s;
    id = *p;
    flag = 0;
    return;
  }
  Node* n = new Node(s, 0);
  list.Push(n);
}
