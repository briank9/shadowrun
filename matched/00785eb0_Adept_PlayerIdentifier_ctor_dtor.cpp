// STATUS: MATCH
// DOES: [Economy] Adds an amount to the record of a player, kept apart by the linked player who gets a share.
// NAME: Player_AddSharedAmount
// Tracker::Add(float): resolve team->player->entry Ident; if back() has the same Ident accumulate, else push_back(Value(x, id)). noalias on the Ident copy ctor/CopyStateFrom lets the Value temp share the Ident slot (frame 0xac). noalias on Buynode lets the Value temp stores sink past the head->prev load.
struct Pair {
  int lo;
  int hi;
  Pair() { lo = 0; hi = 0x80000000; }
};
struct IdHead {
  virtual void Build();
  char name[0x40];
  int pad_44;
  IdHead() { name[0] = 0; }
};
struct Ident : Pair, IdHead {
  virtual void Build();
  Ident() {}
  __declspec(noalias) Ident(const Ident& o);                        // 0x441650
  __declspec(noalias) Ident* CopyStateFrom(const Ident* src);         // 0x412680
  void Set(const Ident& o) { const Pair* p = &o; lo = p->lo; hi = p->hi; name[0] = 0; }
  bool Same(const Ident& o) const { const Pair* p = &o; return lo == p->lo && hi == p->hi; }
};

struct Entry { char pad_0[0x10]; Ident id; };
struct EntryRef { Entry* Get(); };                // 0x71eac0
struct Player { char pad_0[0xf90]; EntryRef entry; };
struct PlayerRef { Player* Get(); };              // 0x71ea70
struct Team { char pad_0[0x314]; PlayerRef player; };
struct TeamRef { Team* Get(); };                  // 0x71ea70

struct Value {
  float first;
  int pad_4;
  Ident second;
  Value(float f, const Ident& i) { first = f; second.Set(i); }
};
struct Node { Node* next; Node* prev; Value val; };
struct List {
  char al;
  Node* head;                                     // +0x4
  unsigned size;                                  // +0x8
  __declspec(noalias) Node* Buynode(Node* next, Node* prev, const Value& v);   // 0x782bd0
  void Incsize(unsigned n);                       // 0x7815d0
  void push_back(const Value& v);                 // 0x784440
  void Insert(Node* where, const Value& v) {
    Node* p = where;
    Node* n = Buynode(p, p->prev, v);
    Incsize(1);
    p->prev = n;
    n->prev->next = n;
  }
  struct It { Node* p; It(Node* n) : p(n) {} };
  It End() { return It(head); }
  static Node*& Prevnode(Node* p) { return p->prev; }
  static Node*& Nextnode(Node* p) { return p->next; }
  void InsertIt(It where, const Value& v) {
    Node* p = where.p;
    Node* n = Buynode(p, Prevnode(p), v);
    Incsize(1);
    Prevnode(p) = n;
    Nextnode(Prevnode(n)) = n;
  }
  void PushBackInl(const Value& v) { InsertIt(End(), v); }
  __forceinline void PushNew(float x, Ident id) { PushBackInl(Value(x, id)); }
  Value& back() { return head->prev->val; }
};

struct Tracker {
  char pad_0[0x11c];
  TeamRef team;                                   // +0x11c
  char pad_120[0x1f0 - 0x120];
  List list;                                      // +0x1f0
  void Add(float x);
  __forceinline void PushOld(float x, Ident id) { Value v(x, id); list.push_back(v); }
};

// FUNCTION: 00785eb0
void Tracker::Add(float x)
{
  if (x != 0.0f) {
    Ident id;
    Team* t = team.Get();
    if (t != 0) {
      Player* p = t->player.Get();
      if (p != 0) {
        Entry* e = p->entry.Get();
        if (e != 0) id.CopyStateFrom(&e->id);
      }
    }
    if (list.size != 0) {
      Value& b = list.back();
      if (id.Same(b.second)) b.first += x;
      else PushOld(x, id);
    } else {
      list.PushNew(x, id);
    }
  }
}
