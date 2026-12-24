// STATUS: MATCH
// DOES: [Data] Collects the players and objects that a script value stands for.
// NAME: gaia::ScriptValue::CollectObjects
struct Obj;
struct Pool {
  int state[4];
  Pool();
  ~Pool();
  void Insert(Obj*);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct Handle {
  unsigned id;
  Obj* ResolveSelf();
  __forceinline Obj* Lookup() const {
    volatile HandleEntry& item = g_HandleTable[id & 0xffff];
    Obj* obj = item.obj;
    unsigned tag = item.tag;
    unsigned h = id;
    volatile HandleEntry local;
    local.obj = obj;
    local.tag = tag;
    unsigned __int64 a = local.tag;
    unsigned __int64 b = h;
    if (a == b) return local.obj;
    return 0;
  }
};
struct Type { bool IsAncestorOf(Type*); };
extern Type *g_group, *g_entry, *g_proxy;
struct Link { char pad[0x10]; Handle target; };
struct Obj {
  virtual bool vf00();  virtual bool vf01();  virtual bool vf02();
  virtual bool vf03();  virtual bool vf04();  virtual bool vf05();
  virtual bool vf06();  virtual bool vf07();  virtual bool vf08();
  virtual bool vf09();  virtual bool vf0A();  virtual bool vf0B();
  virtual bool vf0C();  virtual bool vf0D();  virtual bool vf0E();
  virtual bool vf0F();  virtual bool vf10();  virtual bool vf11();
  virtual bool vf12();  virtual bool vf13();  virtual bool vf14();
  virtual bool vf15();  virtual bool vf16();  virtual bool vf17();
  virtual bool vf18();  virtual bool vf19();  virtual bool vf1A();
  virtual bool vf1B();  virtual bool vf1C();  virtual bool vf1D();
  virtual bool vf1E();  virtual bool vf1F();  virtual bool vf20();
  int field04;
  Type* type;
  char pad0c[0x11c - 0xc];
  Handle handle;
  char pad120[0x1d8 - 0x120];
  Link* link;
  Link* GetLink() { return link; }
  void CopyNodes(Pool*);
};
struct CacheIter {
  union {
    struct { Pool* pool; int pos; };
    unsigned __int64 key;
  };
  CacheIter(Pool* p) : pool(p), pos(0) {}
  void Reset();
  Obj* Next();
  void Release();
};
struct World { char pad[0x9c]; Pool active; };
extern World* g_world;
void UpdateSlotsByMode(int, int, Pool*);
struct Components {
  int pad[4];
  int type;
  int pad14[4];
  int first, last;
  void Start(Obj* src);
  void Dispatch(Pool* out, Obj* src);
};

// FUNCTION: 005881c0
void Components::Dispatch(Pool* out, Obj* src) {
  if (type == 0) Start(src);
  switch (type) {
  case 15:
    UpdateSlotsByMode(first, last, out);
    return;
  case 3:
  case 4:
  case 18: {
    CacheIter it(&g_world->active);
    it.Reset();
    while (Obj* item = it.Next()) {
      it.Release();
      if (type != 3 && !item->vf13()) continue;
      if (type == 18 && !item->vf20()) continue;
      Obj* object = item->handle.Lookup();
      if (object) out->Insert(object);
    }
    break;
  }
  case 12:
    if (src->type->IsAncestorOf(g_group)) {
      Pool list;
      src->CopyNodes(&list);
      CacheIter it(&list);
      it.Reset();
      while (Obj* item = it.Next()) {
        it.Release();
        if (item->type->IsAncestorOf(g_entry))
          out->Insert(item);
        else if (item->type->IsAncestorOf(g_proxy))
          out->Insert(item->GetLink()->target.ResolveSelf());
      }
    }
    break;
  }
}
