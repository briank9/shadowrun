// STATUS: MATCH
// DOES: [Objects] Creates an object that the map data places in the world; only on the server.
// NAME: gaia::gaiaWorld::CreatePlacedObject
struct Node { bool IsAncestorOf(void* other); };
struct HandleObj { char pad_0[8]; Node* node; };
struct HandleEntry { HandleObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HandleObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HandleObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle { Handle* SetHandle(int v); int value; };

struct Created;
typedef void (__thiscall* VFn_f0)(Created* self, Handle* h);
struct Created { void** vptr; };

__forceinline void Apply(Created* c, const int& id) {
  Handle h;
  VFn_f0* slot = (VFn_f0*)&c->vptr[0x3c];
  (*slot)(c, h.SetHandle(id));
}

struct Params {
  char pad_0[0xc];
  unsigned h;      // +0x0c
  char a[0xc];     // +0x10
  char b[0xc];     // +0x1c
  char c[0xc];     // +0x28
  int id;          // +0x34
};

struct World { char pad_0[0x10d]; bool enabled; };
extern World* g_world;      // 0x1279074
extern void* g_root;        // 0x1279294

namespace gaia {
struct gaiaWorld {
  Created* Create(void* a, void* b, void* c, bool d, bool e);
  Created* vf52(Params* p, int unused);
};

// FUNCTION: 004f2e80
Created* gaiaWorld::vf52(Params* p, int unused) {
  Created* c = 0;
  HandleObj* o = Resolve(&g_HandleTable[p->h & 0xffff], p->h);
  World* w = g_world;
  if (o->node->IsAncestorOf(g_root) && w->enabled) {
    c = Create(p->a, p->b, p->c, false, true);
    if (c != 0) Apply(c, p->id);
  }
  return c;
}
}
