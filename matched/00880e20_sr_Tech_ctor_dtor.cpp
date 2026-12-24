// STATUS: MATCH
// DOES: [Tech] Destroys a tech.
// NAME: sr::Tech::~Tech
struct Obj {
  virtual void v00(); virtual void Release(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Detach();   // +0x1c
  char pad_4[8];
  bool bc;                 // +0xc
};
struct Pool {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual bool IsActive();   // +0x80
  void Wrap_PoolReleaseNodeByKey(Obj* o);
};
struct Table { Pool* Table_GetEntryIfValidB(); };
struct World { char pad[0xf90]; Table tbl; };
struct WorldRef { int a, b; World* HandleTable_ResolvePtr(); };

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

struct Hnd {
  unsigned h;
  Obj* Handle_GetValueIfValid();
};

struct Owned {
  bool owned;   // +0
  Obj* p;       // +4
  Hnd h;        // +8
  void Class_ResetStateFlags(int f);
  ~Owned() {
    if (owned) {
      owned = false;
      if (p) { p->Release(); p = 0; }
    } else {
      Obj* o = h.Handle_GetValueIfValid();
      if (o) { o->Detach(); h.h = 0; }
    }
  }
};

namespace sr {
struct Equipment {
  char pad_4[0x24];
  virtual ~Equipment();
};
struct Tech : Equipment {
  WorldRef world;   // +0x28
  Owned own;        // +0x30
  char pad_3c[8];
  unsigned h44;     // +0x44
  virtual ~Tech();
};

// FUNCTION: 00880e20
Tech::~Tech() {
  own.Class_ResetStateFlags(1);
  Obj* o = Resolve(&g_HandleTable[h44 & 0xffff], h44);
  if (o) {
    World* w = world.HandleTable_ResolvePtr();
    if (o->bc) {
      Pool* p = w->tbl.Table_GetEntryIfValidB();
      if (p && p->IsActive()) p->Wrap_PoolReleaseNodeByKey(o);
    }
    o->Detach();
  }
}
}
