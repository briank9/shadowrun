// STATUS: MATCH
// DOES: [HUD] Shows a message with colour, time and size to the players of this machine who are not enemies of a team.
// NAME: sr::sitAware::ShowMessageToTeam
struct Node {
  bool IsAncestorOf(void* other);                        // 0x488ca0
};
extern void* g_rootNode;                                 // 0x1957a30

struct Owner {
  void NotifyByOwner(int a, int b, int c, int d, double e, int f, double g);  // 0x78e7c0
};
struct Hnd { unsigned h; Owner* Get() const; };

struct Target {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual bool IsActive();                               // 0x4c
  int pad_4;
  Node* node;                                            // +0x8
  char pad_c[0x690 - 0xc];
  Hnd h;                                                 // +0x690
  bool Exclusive(int k);                                 // 0x50e9b0
};

struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Owner* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Owner* Hnd::Get() const { return ResolveH(&g_HandleTable[h & 0xffff], h); }

struct EntList {
  int Count();                                           // 0x4808c0
  Target* Get(int i);                                    // 0x480a20
};
struct Group {
  char pad_0[0x1c];
  EntList list;                                          // +0x1c
};
struct Scene {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual int Count();                                   // 0xd0
  Group* Get(int i);                                     // 0x4e70e0
};
extern Scene* g_scene;                                   // 0x127905c


// FUNCTION: 008ba490
void __stdcall Scene_ForEachNotifyState(int k, int a, int b, int c, int d, double e, int f, double g) {
  Scene* s = g_scene;
  int n = s->Count();
  for (int i = 0; i < n; i++) {
    Group* gr = s->Get(i);
    if (gr != 0) {
      int m = gr->list.Count();
      for (int j = 0; j < m; j++) {
        Target* t = gr->list.Get(j);
        if (t->IsActive() && t->node->IsAncestorOf(g_rootNode) && !t->Exclusive(k)) {
          Owner* o = t->h.Get();
          if (o != 0)
            o->NotifyByOwner(a, b, c, d, e, f, g);
        }
      }
    }
  }
}
