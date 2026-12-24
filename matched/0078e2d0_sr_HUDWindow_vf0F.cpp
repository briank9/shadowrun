// STATUS: MATCH
// DOES: [HUD] Draws the whole HUD of one player: notes whether the player is dead, puts a coloured layer over the screen while the selection wheel or another menu panel is open, then draws the parts that belong to the player and all visible panels.
// NAME: sr::HUDWindow::Draw
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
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

struct Sub1c { int Get(); };                         // 0x6fd750
struct Comp {
  char pad_0[0x1c];
  Sub1c sub;                                         // +0x1c
  bool IsBelow(int v);                               // 0x8dc7e0
};
struct CompRef { Comp* Get(); };                     // 0x71ea70

struct Item {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void Activate();   // +0x3c
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual int Index();                         // +0x58
  char pad_4[8];
  char visible;                                      // +0x0c
  char pad_d[0x18 - 0xd];
  void* owner;                                       // +0x18
  bool IsEnabled();                                  // 0x79ceb0
};

struct Cache;
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Item* Next();          // 0x480de0
  void Release();        // 0x480d20
};

struct Slot { int GetIndex(); };                     // 0x887ac0
struct Target {
  Slot* f71eb40();                                   // 0x71eb40
};
struct Ctrl {
  Item* f88e3e0();                                   // 0x88e3e0
};
struct MapEnt { char pad_0[0x2c]; char on; };
struct Owner {
  Target* f93f060();                                 // 0x93f060
  MapEnt* Find(int k);                               // 0x7d5e30
};
struct Xui {
  int pad_0;
  int value;                                         // +0x04
  char pad_8[0x58 - 8];
  int active;                                        // +0x58
  void SetActiveIndex(int i);                        // 0x44f860
};
extern Xui* g_xui;                                   // 0x11e6fc0
int __cdecl XuiValue_GetInt(int v);                  // 0x78aef0

struct Ent {
  char pad_0[0x11c];
  CompRef comp;                                      // +0x11c
  char pad_11d[0x694 - 0x11d];
  char cache[1];                                     // +0x694
};
struct HRef {
  unsigned h;
  Ent* Lookup();                                     // 0x6f7fd0
};
struct Vtx { int d[4]; };

namespace sr {
struct HUDWindow {
  char pad_0[0x14];
  char active;                                       // +0x14
  char pad_15[0x5c - 0x15];
  char cache[1];                                     // +0x5c
  char pad_5d[0x444 - 0x5d];
  Vtx* verts;                                        // +0x444
  char pad_448[0x460 - 0x448];
  HRef ref;                                          // +0x460
  bool flag;                                         // +0x464
  char pad_465[0x46c - 0x465];
  int a46c[2];                                       // +0x46c
  int a474[2];                                       // +0x474
  Item* GetPrimary();                                // 0x78cc10
  Item* FindByKey(int k);                            // 0x78e260
  void EmitQuad(int* a, int* b, Vtx* v);             // 0x78bf50
  void Update();
};

// FUNCTION: 0078e2d0
void HUDWindow::Update() {
  flag = false;
  HRef* r = &ref;
  Ent* o = (Ent*)Resolve(&g_HandleTable[r->h & 0xffff], r->h);
  if (o) {
    Comp* c = ((CompRef*)((char*)o + 0x11c))->Get();
    if (c == 0 || c->IsBelow(c->sub.Get())) flag = true;
  }
  if (!active) return;
  Item* w = GetPrimary();
  if (w && w->visible && w->IsEnabled()) {
    EmitQuad(a46c, a474, &verts[w->Index()]);
  } else {
    w = FindByKey(0x11);
    if (w && w->visible && w->IsEnabled()) EmitQuad(a46c, a474, &verts[w->Index()]);
  }
  Ent* e2 = r->Lookup();
  if (e2) {
    Owner* y = (Owner*)e2->comp.Get();
    if (y) {
      CacheIter it((Cache*)e2->cache);
      it.Reset();
      for (Item* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        e->owner = this;
        if (e->IsEnabled()) e->Activate();
      }
      Target* t = y->f93f060();
      if (t) {
        Slot* s = t->f71eb40();
        if (s) {
          MapEnt* m = y->Find(0x10);
          if (m && m->on) {
            Xui* g = g_xui;
            if (g && XuiValue_GetInt(g->value)) {
              g->SetActiveIndex(s->GetIndex());
              int cur = g->active;
              if (s->GetIndex() != cur) g->SetActiveIndex(s->GetIndex());
            }
          } else {
            Item* e = ((Ctrl*)s)->f88e3e0();
            if (e) {
              e->owner = this;
              if (e->IsEnabled()) e->Activate();
            }
          }
        }
      }
    }
  }
  CacheIter it2((Cache*)cache);
  it2.Reset();
  for (Item* e = it2.Next(); e != 0; e = it2.Next()) {
    it2.Release();
    if (e->IsEnabled()) e->Activate();
  }
}
}
