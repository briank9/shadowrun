// STATUS: MATCH
// DOES: [Animation] Gives the body animation to a character.
// NAME: sr::srBipedAnimStateEngine::SetCharacter
struct TreeNode { bool IsAncestorOf(TreeNode* other); };
extern TreeNode* g_treeA;
extern TreeNode* g_treeB;

struct Item { int pad0; TreeNode* node; char pad8[0x2c]; int owner; };
struct Slot { int pad0; int pad4; Item* item; };
struct Group { int pad0; TreeNode* node; Slot* slots[5]; int count; char pad20[0x14]; int owner; };
struct Child { char pad0[0x24]; Group* group; };

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_handles[];

__forceinline void Touch(const unsigned& h) {
  volatile HandleEntry* q = &g_handles[h & 0xffff];
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e; e.obj = o; e.tag = t;
}

struct Character {
  int pad0;
  int id;               // 0x4
  char pad8[0x414];
  char a41c[4];
  char a420[4];
  char a424[8];
  char a42c[0x840];
  char ac6c[8];
  char ac74[0x31c];
  unsigned hf90;
};

struct srBipedAnimStateEngine {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15();
  virtual void Bind(int id, void* a, void* b, void* c);
  char pad4[0x28];
  Child** children;   // 0x2c
  int childCount;     // 0x30
  char pad34[0x44];
  int owner;          // 0x78
  void vf23(Character* c);
};

// FUNCTION: 008c5d70
void srBipedAnimStateEngine::vf23(Character* c) {
  const unsigned& h = c->hf90;
  if (c) owner = c->id; else owner = 0;
  Touch(h);
  Bind(2, c->a41c, c->a420, c->a424);
  Bind(3, c->a41c, c->a420, 0);
  Bind(4, c->a41c, 0, 0);
  Bind(5, c->a41c, 0, 0);
  Bind(9, c->a41c, c->a420, 0);
  Bind(10, c->a41c, c->a420, 0);
  Bind(0xb, c->a41c, 0, 0);
  Bind(0xc, c->a41c, 0, 0);
  Bind(0x1d, c->a41c, c->a420, 0);
  Bind(0x1e, c->a41c, c->a420, 0);
  Bind(0x23, c->a41c, c->a420, 0);
  Bind(0x25, c->a41c, c->a420, 0);
  Bind(6, c->a42c, 0, 0);
  Bind(7, c->a42c, 0, 0);
  Bind(0x1f, c->a42c, 0, 0);
  Bind(0x20, c->a42c, 0, 0);
  Bind(0xd, c->a42c, 0, 0);
  Bind(0xe, c->a42c, 0, 0);
  Bind(0xf, c->ac6c, c->ac74, 0);
  Bind(0x28, c->a42c, 0, 0);
  Bind(0x29, c->a42c, 0, 0);
  Bind(0x27, c->a42c, 0, 0);
  for (int i = 0; i < childCount; i++) {
    Child* ch = children[i];
    if (ch) {
      Group* g = ch->group;
      if (g) {
        if (g->node->IsAncestorOf(g_treeA)) {
          if (c) g->owner = c->id; else g->owner = 0;
        } else if (g->node->IsAncestorOf(g_treeB)) {
          for (int j = 0; j < g->count; j++) {
            Item* it = g->slots[j]->item;
            if (it && it->node->IsAncestorOf(g_treeA)) {
              if (c) it->owner = c->id; else it->owner = 0;
            }
          }
        }
      }
    }
  }
}
