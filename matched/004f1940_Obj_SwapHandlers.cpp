// STATUS: MATCH
// DOES: [Objects] Moves an object from its present parent directly under the world root and wakes it.
// NAME: Adept::World::MoveObjectToRoot
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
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

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d();
  virtual void Attach(Obj* o);   // 0x38
  virtual void Detach(Obj* o);   // 0x3c
  int pad_4[3];
  unsigned h10;
};

struct Item {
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
  virtual void v28();
  virtual void Changed();        // 0xa4
  int pad_4[9];
  int lo : 6;
  int st : 2;
  int hi : 24;   // +0x28
  int pad_2c[13];
  unsigned h60;     // +0x60
};

struct Self {
  char pad_0[0x98];
  unsigned h98;
  void SwapHandlers(Item* it);
};

// FUNCTION: 004f1940
void Self::SwapHandlers(Item* it) {
  Obj* owner = ResolveMid(&g_HandleTable[it->h60 & 0xffff], it->h60);
  Obj* from = ResolveMid(&g_HandleTable[owner->h10 & 0xffff], owner->h10);
  Obj* to = ResolvePre(&g_HandleTable[h98 & 0xffff], h98);
  if (from != to) {
    from->Detach(owner);
    to->Attach(owner);
    it->Changed();
  }
  if (it->st == -2)
    it->st = 0;
}
