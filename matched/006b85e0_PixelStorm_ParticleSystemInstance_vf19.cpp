// STATUS: MATCH
// DOES: [Particles] Draws a running particle layer of an effect.
// NAME: PixelStorm::ParticleSystemInstance::Draw
// PixelStorm::ParticleSystemInstance::vf19
struct Item;
struct Ctx {
  Item* AllocNextSlot(int a);
};
struct Item {
  bool TransformAndClip(Ctx* c, int b);
  void InitOnce(Ctx* c);
};
struct TreeNode { bool IsAncestorOf(TreeNode* n); };   // 0x488ca0
extern TreeNode* g_treeRoot;                           // 0x19427c0
struct NodeB { int pad_0[2]; TreeNode* node; };
struct SubB { NodeB* Get(); };                         // 0x6acbe0
struct NodeA { char pad_0[0x80]; SubB sub; };
struct SubA { NodeA* Get(); };                         // 0x6acb40
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17();
  virtual void Add(Ctx* c, Item* it);
  char pad_4[0xf8 - 4];
  SubA sub;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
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

struct ParticleSystemInstance {
  char pad_0[0x120];
  unsigned hRef;
  void vf19(Ctx* c, int a, int b);
};

// FUNCTION: 006b85e0
void ParticleSystemInstance::vf19(Ctx* c, int a, int b) {
  Obj* o = Resolve(&g_HandleTable[hRef & 0xffff], hRef);
  if (b != 0) {
    NodeA* na = o->sub.Get();
    if (na != 0) {
      NodeB* nb = na->sub.Get();
      if (nb != 0 && nb->node->IsAncestorOf(g_treeRoot)) b = 0;
    }
  }
  Item* it = c->AllocNextSlot(a);
  if (it && it->TransformAndClip(c, b)) {
    it->InitOnce(c);
    o->Add(c, it);
  }
}
