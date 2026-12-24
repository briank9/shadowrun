// STATUS: MATCH
// DOES: [Rendering] Creates a drawing step for a thing and looks up the textures that its shader needs.
// NAME: Elemental::Snapshot::CreateDrawCommand
struct Item;
struct HandleEntry { Item* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                  // 0x11e8cf0
__forceinline Item* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Item* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct HRef {
  unsigned h;
  __forceinline Item* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};
struct Holder { char pad_0[0x28]; HRef ref; };
extern Holder* g_holder;                             // 0x1279be8
extern Item*** g_globTable;                          // 0x1279a68
extern unsigned short g_keyBase;                     // 0x1101284

struct Script;
struct Node;
struct Param { int id; int pad[3]; };
struct ParamList { char pad_0[0x4c]; int count; int pad_50; Param* items; };
struct Ctx;
struct Listener {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16();
  virtual bool Check(Script* s, Node* n, Ctx* c);    // 0x5c
};
struct Entry { void GetValue(Script* s, Item** out); };          // 0x57f6e0
struct Ctx { Entry* FindEntryByKey(Script* s, unsigned key); };  // 0x553f30
struct Conn { Item* Get(); };                        // 0x539ec0
Conn* Connect_EnsureInitAndGet();                    // 0x53cfe0
struct Node {
  char pad_0[0x38];
  Listener* listener; int arg; ParamList* list;      // 0x38..0x40
  Item* params[1];                                   // 0x44
  void Init(Script* s, Ctx* c);                      // 0x551710
};
struct Script {
  char pad_0[0x2f0];
  Item** table;                                      // 0x2f0
  Node* AllocNode();
  Item* Find(int id) { Item* r = table[id]; if (r == 0) r = (*g_globTable)[id]; return r; }                                 // 0x55c5f0
  Node* BuildParamList(Ctx* ctx, Listener* l, int arg, ParamList* pl);
};

// FUNCTION: 0055c7c0
Node* Script::BuildParamList(Ctx* ctx, Listener* l, int arg, ParamList* pl) {
  Node* n = AllocNode();
  if (n == 0) return 0;
  n->Init(this, ctx);
  n->listener = l; n->arg = arg; n->list = pl;
  if (l != 0 && !l->Check(this, n, ctx)) return 0;
  for (int i = 0; i < pl->count; i++) {
    Param* p = &pl->items[i];
    Item* v = Find(p->id);
    if (v == 0) {
      if (p->id == 7) {
        unsigned k = (unsigned short)(p->id + g_keyBase);
        Entry* e = ctx->FindEntryByKey(this, k);
        if (e != 0) e->GetValue(this, &v);
        else v = Connect_EnsureInitAndGet()->Get();
      }
      if (v == 0) v = g_holder->ref.Get();
    }
    n->params[i] = v;
  }
  return n;
}
