// STATUS: MATCH
// DOES: [HUD] Removes a marker that a mission script action has put into the world from the HUD of the chosen players.
// NAME: sr::Action_HUD::RemoveNavPoint
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(const unsigned& h) {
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

struct Remover { void Remove(int v); };          // 0x900230
struct Obj {
  char pad_0[0x5b4];
  int vals[1];                                   // +0x5b4
  Remover* Lookup();                             // 0x7c5550
};

struct Entry {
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
  virtual void v34(); virtual void v35(); virtual void v36();
  virtual bool IsActive();                       // +0xdc
  char pad_4[0x2e0 - 4];
  unsigned h;                                    // +0x2e0
};

struct Node;
struct HandleList480fc0 {
  int al;
  Node* head;
  int size;
  int link;
  Node* Buynode();   // 0x46c750
  HandleList480fc0() { head = Buynode(); size = 0; link = -1; }
  ~HandleList480fc0();          // 0x480fc0
};
struct CacheIter {
  HandleList480fc0* cache;
  int pos;
  CacheIter(HandleList480fc0* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};

struct Evaluator { float Evaluate(Obj* o); };    // 0x587ab0
struct Owner { char pad_0[0x70]; unsigned h; };

struct Scene {
  char pad_0[0x54];
  Owner* owner;                                  // +0x54
  char pad_58[0xb0 - 0x58];
  Evaluator eval;                                // +0xb0
  void DispatchStateCheck(void* p);              // 0x5b23d0
  void NotifyActiveEntities();
};

// FUNCTION: 00827820
void Scene::NotifyActiveEntities()
{
  HandleList480fc0 c;
  DispatchStateCheck(&c);
  CacheIter it(&c);
  it.Reset();
  for (Entry* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    if (e->IsActive()) {
      Obj* o = Resolve(e->h);
      Remover* r = o->Lookup();
      int idx = (int)eval.Evaluate(Resolve(owner->h));
      int v = o->vals[idx];
      if (r)
        r->Remove(v);
    }
  }
}
