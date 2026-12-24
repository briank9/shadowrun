// STATUS: MATCH
// DOES: [Magic] Calls the same function (slot 23) of all entries in a table of tech or magic of the character.
// NAME: sr::Biped::ForEachAbility
// ported from sister 007d6040 (same Owner registry walk, vcall +0x8c instead of +0xa8)
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 b = hh;
  unsigned __int64 a = e.tag;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Obj* ResolveR(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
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
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23();                            // +0x8c
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29();
  virtual void v2a(int);                         // +0xa8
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
  static Node* Min(Node* q) { while (!q->left->isnil) q = q->left; return q; }
  void Inc() {
    if (p->isnil)
      ;
    else if (!p->right->isnil)
      p = Min(p->right);
    else {
      Node* n;
      while (!(n = p->parent)->isnil && p == n->right) p = n;
      p = n;
    }
  }
};
struct Range { void* m; Iter first; Iter last; };
struct Registry { int pad; Node** head; __declspec(noinline) void GetRange(Range* r) { r->first.p = 0; r->last.p = 0; r->m = this; r->first.p = *head; r->last.p = (Node*)head; } };

struct Owner {
  char pad_0[0x8b0];
  Registry reg;                                  // +0x8b0
  void ForEach8c();
};

// FUNCTION: 007d6110
void Owner::ForEach8c() {
  Range r; reg.GetRange(&r);
  while (r.first.p != r.last.p) {
    Node* n = r.first.p;
    Obj* o = ResolveR(n->key.h);
    r.first.Inc();
    o->v23();
  }
}
