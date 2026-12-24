// STATUS: MATCH
// DOES: [Economy] Adds the time a player carried the artifact to his record, kept apart by the linked player who gets a share.
// NAME: Player_AddArtifactTime
struct Pair { int lo; int hi; Pair() { lo = 0; hi = 0x80000000; } };
struct IdHead {
  virtual void v0();
  char valid;
  char pad_5[0x48 - 5];
  IdHead() { valid = 0; }
};
struct Ident : Pair, IdHead {
  virtual void v0();
  void CopyState(void* src);                 // 0x412680
};

struct Value {
  double first;
  Ident second;
  Value(double d, const Ident& id);          // 0x77d570
};
struct Node { Node* next; Node* prev; Value val; };

struct List {
  int alnod;
  Node* _Myhead;                             // +0x04
  unsigned _Mysize;                          // +0x08
  Node* _Buynode(Node* _Next, Node* _Prev, const Value& _Val);  // 0x782b30
  void _Incsize(unsigned _Count);            // 0x7814e0
  void _Insert(Node* _Where, const Value& _Val) {
    Node* _Pnode = _Where;
    Node* _Newnode = _Buynode(_Pnode, _Pnode->prev, _Val);
    _Incsize(1);
    _Pnode->prev = _Newnode;
    _Newnode->prev->next = _Newnode;
  }
  void push_back(const Value& _Val);         // 0x784400
  void push_back_i(const Value& _Val) { _Insert(_Myhead, _Val); }
  bool empty() const { return _Mysize == 0; }
  Value& back() { return _Myhead->prev->val; }
};

struct Entry { char pad_0[0x10]; char state[4]; };
struct EntryTable { Entry* GetIfValid(); };  // 0x71eac0
struct Obj2 { char pad_0[0xf90]; EntryTable tbl; };
struct Handle2 { unsigned h; Obj2* Get(); };  // 0x71ea70
struct Obj1 { char pad_0[0x314]; Handle2 h; };
struct Handle1 { unsigned h; Obj1* Get(); };  // 0x71ea70

inline const Pair* AsPair(const Ident* p) { return p; }

struct Tracker {
  char pad_0[0x11c];
  Handle1 owner;                             // +0x11c
  char pad_120[0x1e4 - 0x120];
  List list;                                 // +0x1e4
  void Add(double d);
};

// FUNCTION: 00785d40
void Tracker::Add(double d)
{
  if (d != 0.0) {
    Ident id;
    Obj1* a = owner.Get();
    if (a) {
      Obj2* b = a->h.Get();
      if (b) {
        Entry* e = b->tbl.GetIfValid();
        if (e)
          id.CopyState(e->state);
      }
    }
    if (!list.empty()) {
      Value& last = list.back();
      const Pair* p = AsPair(&last.second);
      const Pair* q = &id;
      if (q->lo == p->lo && q->hi == p->hi)
        last.first = d + last.first;
      else
        list.push_back(Value(d, id));
    } else {
      list.push_back_i(Value(d, id));
    }
  }
}
