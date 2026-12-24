// STATUS: MATCH
// DOES: [Magic] Frees all resurrected characters from the caster.
// NAME: sr::Resurrection::ReleaseAll
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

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

struct Obj {
  char pad_0[0x1c];
  unsigned h1c;
  char Check(Obj* o);   // 0x8dc880
};

struct World {
  char pad_0[0x10d];
  bool active;
  void Apply(Obj* t, int v, Obj* o, int z);   // 0x726830
};
extern World* g_world;

struct Ref { unsigned h; };
struct Node { Node* next; Node* prev; Ref* ref; };

struct Dispatcher {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual int Handle();   // 0x50
  char pad_4[0x38 - 4];
  unsigned h38;
  char pad_3c[0xdc - 0x3c];
  Node* list;
  void Dispatch();
};

// FUNCTION: 00866640
void Dispatcher::Dispatch() {
  if (g_world->active) {
    for (Node* n = list->next; n != list;) {
      Ref* r = n->ref;
      n = n->next;
      Obj* o = ResolvePre(&g_HandleTable[r->h & 0xffff], r->h);
      if (o) {
        if (o->Check(ResolveMid(&g_HandleTable[o->h1c & 0xffff], o->h1c))) {
          Obj* t = ResolveMid(&g_HandleTable[h38 & 0xffff], h38);
          World* w = g_world;
          w->Apply(t, Handle(), o, 0);
        }
      }
    }
  }
}
