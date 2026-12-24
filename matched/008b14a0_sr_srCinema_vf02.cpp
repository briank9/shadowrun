// STATUS: MATCH
// DOES: [Camera] Saves a cut scene.
// NAME: sr::srCinema::Save
struct Archive {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(void* p, int n);
};
struct WS { char* s; };
struct Node { Node* left; Node* parent; Node* right; WS key; int val; char color; char isnil; };
struct Tree;
struct Range { Tree* owner; Node* cur; Node* end; };
struct Tree { int alloc; Node* head; int size; Range* InitRange(Range* r); };
struct Info { char pad[0xc]; int ver; };
void Archive_WriteWString(Archive* ar, WS* s);

namespace gaia {
struct gaiaCinema {
  virtual void vf00();
  void vf02(Archive* ar, Info* info);
};
}

namespace sr {
struct srCinema : gaia::gaiaCinema {
  char pad_4[0x6c];
  Tree tree;      // +0x70
  char pad_7c[0x34];
  __int64 a;      // +0xb0
  __int64 b;      // +0xb8
  void vf02(Archive* ar, Info* info);
};

// FUNCTION: 008b14a0
void srCinema::vf02(Archive* ar, Info* info)
{
  gaia::gaiaCinema::vf02(ar, info);
  if (info->ver <= 0) {
    int n = tree.size;
    ar->Write(&n, 4);
    Range tmp;
    Range* r = tree.InitRange(&tmp);
    if (r->owner) {
      Node* p = r->cur;
      Node* e = r->owner->head;
      while (p != e) {
        Archive_WriteWString(ar, &p->key);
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
    }
    ar->Write(&a, 8);
    ar->Write(&b, 8);
  }
}
}
