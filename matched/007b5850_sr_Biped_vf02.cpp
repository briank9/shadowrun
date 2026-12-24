// STATUS: MATCH
// DOES: [Characters] Saves a character, for a match over the network with the magic and tech he owns.
// NAME: sr::Biped::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
  void WriteInt(int v) { Serialize(&v, 4); }
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
struct Net { char pad_0[0x20]; char active; };
extern Net* g_net;

struct WS { wchar_t* s; };
void Archive_WriteWString(Stream* s, WS* w);          // 0x4904b0

struct Node {
  Node* left; Node* parent; Node* right;
  int key; int val;
  char color; char isnil;
};
struct It1 {
  Node* p;
  It1() : p(0) {}
  It1(Node* n) : p(n) {}
  void Inc();                                          // 0x7abfb0
};
struct It2 {
  Node* p;
  It2() : p(0) {}
  __forceinline void Inc() {
    if (!p->isnil) {
      if (!p->right->isnil) {
        p = p->right;
        while (!p->left->isnil) p = p->left;
      } else {
        Node* q;
        while (!(q = p->parent)->isnil && p == q->right) p = q;
        p = q;
      }
    }
  }
};
struct Map1;
struct Range1 {
  Map1* owner; It1 cur; It1 end;
  Range1() {}
  Range1& operator=(const Range1& o);
};
struct Map1 {
  int alloc; Node* head; int size;
  Range1 Iter();                                       // 0x7b5230
};
inline Range1& Range1::operator=(const Range1& o) {
  owner = o.owner;
  if (owner) { It1 b = o.cur; It1 e(owner->head); cur = b; end = e; }
  return *this;
}
struct Map2;
struct Range2 {
  Map2* owner; It2 cur; It2 end;
  Range2() {}
  Range2& operator=(const Range2& o);
};
struct Map2 {
  int alloc; Node* head; int size;
  Range2 Iter();                                       // 0x7b5250
};
inline Range2& Range2::operator=(const Range2& o) {
  owner = o.owner;
  if (owner) { cur = o.cur; end.p = owner->head; }
  return *this;
}

struct Object {
  void vf02(Stream* s, Info* info);                    // 0x8dc0f0
};
struct Biped : Object {
  char pad_0[0x328];
  WS name;                                             // +0x328
  char pad_32c[0x8b0 - 0x32c];
  Map1 m1;                                             // +0x8b0
  char pad_8bc[0x8ec - 0x8bc];
  Map2 m2;                                             // +0x8ec
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 007b5850
void Biped::vf02(Stream* s, Info* info) {
  Object::vf02(s, info);
  if (info->version <= 0) {
    Archive_WriteWString(s, &name);
    if (g_net->active) {
      int n; int k;
      Range1 r;
      n = m1.size; s->Serialize(&n, 4);
      r = m1.Iter();
      if (r.owner) {
        while (r.cur.p != r.end.p) {
          k = r.cur.p->key; s->Serialize(&k, 4);
          r.cur.Inc();
        }
      }
      n = m2.size; s->Serialize(&n, 4);
      Range2 r2;
      r2 = m2.Iter();
      if (r2.owner) {
        while (r2.cur.p != r2.end.p) {
          k = r2.cur.p->key; s->Serialize(&k, 4);
          r2.cur.Inc();
        }
      }
    }
  }
}
