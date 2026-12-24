// STATUS: 56.6% loop shape right (Inc result kept in esi across the vcall); handle Get folds [esi+0x10] where the original uses lea eax,[esi+0x10] + xor esi,esi zero
// DOES: [Core] Calls one virtual function on every object of one map and another on every object of a second map (both keyed by handle), then runs two update steps.
// NAME: CallAllAndUpdate
// Wrap_007b5230: walks the two handle maps of the object (+0x8ec then +0x8b0) calling a virtual on each
// resolved entry, then runs two follow-up members with the argument.
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16();
  virtual void v17();        // +0x5c
  virtual void v18();        // +0x60
};

struct Hnd {
  unsigned h;
  __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};

struct Node {
  Node* left;
  Node* parent;
  Node* right;
  int k;
  Hnd key;                                       // +0x10
  char color;
  char isnil;                                    // +0x15
};

struct Iter {
  Node* p;
  Node* Inc() {
    Node* q = p;
    if (!q->isnil) {
      if (!q->right->isnil) {
        q = q->right;
        while (!q->left->isnil) q = q->left;
      } else {
        Node* n;
        while (!(n = q->parent)->isnil && q == n->right) q = n;
        q = n;
      }
      p = q;
    }
    return q;
  }
};

struct Range { void* m; Iter first; Iter last; };
struct Map1 { void InitRange(Range* r); };    // 0x7b5230
struct Map2 { void InitRange(Range* r); };    // 0x7b5250

struct Owner {
  char pad_0[0x8b0];
  Map1 m1;                                       // +0x8b0
  char pad_8b1[0x8ec - 0x8b1];
  Map2 m2;                                       // +0x8ec
  void Update1(int a);                           // 0x7d4050
  void Update2(int a);                           // 0x7d13a0
  void Run(int a);
};

// FUNCTION: 007d5a60
void Owner::Run(int a) {
  Range r;
  m2.InitRange(&r);
  Node* n = r.first.p;
  if (n != r.last.p) {
    do {
      Obj* o = n->key.Get();
      n = r.first.Inc();
      o->v18();
    } while (n != r.last.p);
  }
  Range r2;
  m1.InitRange(&r2);
  n = r2.first.p;
  if (n != r2.last.p) {
    do {
      Obj* o = n->key.Get();
      n = r2.first.Inc();
      o->v17();
    } while (n != r2.last.p);
  }
  Update1(a);
  Update2(a);
}
