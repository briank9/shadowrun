// STATUS: MATCH
// DOES: [Core] Calls one virtual function on every object of one map and another on every object of a second map (both keyed by handle), then runs two update steps.
// NAME: CallAllAndUpdate
// FLAGS: /O2 /Gy
// InitRange is defined here (noinline) so cl knows the Range local does not escape and keeps the iterator in esi
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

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
  virtual void v18();
};

struct Hnd {
  unsigned h;
  __forceinline Obj* Get() const { return ResolveR(h); }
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
struct Map1 { int pad; Node** head; __declspec(noinline) void InitRange(Range* r) { r->first.p = 0; r->last.p = 0; r->m = this; r->first.p = *head; r->last.p = (Node*)head; } };    // 0x7b5230
struct Map2 { int pad; Node** head; __declspec(noinline) void InitRange(Range* r) { r->first.p = 0; r->last.p = 0; r->m = this; r->first.p = *head; r->last.p = (Node*)head; } };    // 0x7b5250

struct Owner {
  char pad_0[0x8b0];
  Map1 b;                                        // +0x8b0
  char pad_8b8[0x8ec - 0x8b8];
  Map2 a;                                        // +0x8ec
  void Update1(int dt);                          // 0x7d4050
  void Update2(int dt);                          // 0x7d13a0
  void Run(int dt);
};

// FUNCTION: 007d5a60
void Owner::Run(int dt) {
  Range r;
  a.InitRange(&r);
  while (r.first.p != r.last.p) {
    Obj* o = r.first.p->key.Get();
    r.first.Inc();
    o->v18();
  }
  Range r2;
  b.InitRange(&r2);
  while (r2.first.p != r2.last.p) {
    Obj* o = r2.first.p->key.Get();
    r2.first.Inc();
    o->v17();
  }
  Update1(dt);
  Update2(dt);
}
