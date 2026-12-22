// STATUS: 25.7% - handle copy written with volatile only on the accesses that need it (resolver form of matched siblings); structure right (calls, loop, inline ++, handle resolve); register allocation/spills of iterator node and end differ
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
__forceinline void WriteU32(Stream* s, unsigned n) { s->Serialize(&n, 4); }
struct Info { char pad_0[0xc]; int version; };
struct Obj { void WriteRange(Stream* s, Info* info); };   // 0x46e150
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) { volatile HandleEntry* q = p;
  Obj* o = q->obj;
  unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  Obj* r = 0;
  if (a == b) r = e.obj;
  return r;
}

struct Node { Node* left; Node* parent; Node* right; int key; unsigned h; char color; char isnil; };
struct Map {
  int pad; Node* head; unsigned size;
};
struct Iter {
  Map* volatile cont; Node* node;
  Iter(Node* n, Map* m) : cont(m), node(n) {}
  bool operator!=(Node* o) const { return node != o; }
  __forceinline Iter& operator++() {
    if (node->isnil) {
    } else if (!node->right->isnil) {
      Node* p = node->right;
      while (!p->left->isnil) p = p->left;
      node = p;
    } else {
      Node* p;
      while (!(p = node->parent)->isnil && node == p->right) node = p;
      node = p;
    }
    return *this;
  }
};

struct StyleBase { void vf02(Stream* s, Info* info); };   // 0x49ab80
struct Style : StyleBase {
  char pad_0[0x48];
  char field_48[8];
  Map map;
  void vf02(Stream* s, Info* info);
  Iter Begin() { return Iter(map.head->left, &map); }

};

// FUNCTION: 005640f0
void Style::vf02(Stream* s, Info* info)
{
  StyleBase::vf02(s, info);
  if (info->version > 0) return;
  s->Serialize(field_48, 8);
  Map* m = &map;
  Node* e = m->head;
  Iter it(e->left, m);
  WriteU32(s, map.size);
  for (; it != e; ++it) {
    const unsigned& h = it.node->h;
    Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
    s->Serialize(&it.node->key, 4);
    Info* const& ri = info;
    o->WriteRange(s, ri);
    if (ri->version > 0) return;
  }
}
