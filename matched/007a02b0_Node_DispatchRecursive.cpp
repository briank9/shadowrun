// STATUS: MATCH
// DOES: [Map] Walks down a tree of map objects and hands every object that is in view on to the drawing code.
// NAME: sr::srSector::DrawTreeInView
struct Node;
struct HandleEntry { Node* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Node* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Node* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Box {
  float v[11];
  Box(const Box& o) {
    v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3];
    v[4] = o.v[4]; v[5] = o.v[5]; v[6] = o.v[6]; v[7] = o.v[7];
    v[8] = o.v[8]; v[9] = o.v[9]; v[10] = o.v[10];
  }
};

struct Frustum {
  bool Classify(const Box* b, int x);
};

struct Tree {
  bool IsAncestorOf(void* p);
};
extern void* g_treeRoot;

struct Node {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17();
  virtual void Dispatch(int a, int b);
  int pad4;
  Tree* tree;          // +0x08
  char padc[0x40 - 0xc];
  Box box;             // +0x40
  int pad6c;
  unsigned* kids;      // +0x70
  int count;           // +0x74
};

struct Dispatcher {
  bool DispatchRecursive(Node* n, int a2, int a3, Frustum* f, int a5);
};

// FUNCTION: 007a02b0
bool Dispatcher::DispatchRecursive(Node* n, int a2, int a3, Frustum* f, int a5)
{
  __declspec(align(16)) Box b(n->box);
  if (f->Classify(&b, a5)) {
    if (n->tree->IsAncestorOf(g_treeRoot)) {
      for (int i = 0; i < n->count; i++) {
        unsigned* ph = &n->kids[i];
        Node* c = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
        if (c) DispatchRecursive(c, a2, a3, f, a5);
      }
    } else {
      n->Dispatch(a2, a3);
    }
    return true;
  }
  return false;
}
