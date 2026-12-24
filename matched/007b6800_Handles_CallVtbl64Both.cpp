// STATUS: MATCH
// DOES: [Characters] Calls the same step (slot 19) for all magic and tech of a character.
// NAME: sr::Biped::NotifyAllAbilities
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
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
  virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
  virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
  virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b();
  virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
  virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
  virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b();
  virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f();
  virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73();
  virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
  virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b();
  virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f();
  virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
  virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
  virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b();
  virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f();
  virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93();
  virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97();
  virtual void v98(); virtual void v99(); virtual void v9a(); virtual void v9b();
  virtual void v9c(); virtual void v9d(); virtual void v9e(); virtual void v9f();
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
  void CallBoth();
};

// FUNCTION: 007b6800
void Owner::CallBoth() {
  Range r;
  a.InitRange(&r);
  while (r.first.p != r.last.p) {
    Node* n = r.first.p;
    Obj* o = ResolveR(n->key.h);
    r.first.Inc();
    o->v19();
  }
  Range r2;
  b.InitRange(&r2);
  while (r2.first.p != r2.last.p) {
    Node* n = r2.first.p;
    Obj* o = ResolveR(n->key.h);
    r2.first.Inc();
    o->v19();
  }
}
