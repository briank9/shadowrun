// STATUS: MATCH
// DOES: [Weapons] Brings a held projectile to the place of its holder again and refreshes what it may touch.
// NAME: sr::Projectile::RefreshHeld
struct State {
  char* Get();
};
struct Obj {
  char pad[0x60];
  State state;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}


struct Actor {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void Apply(void*); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d();
  virtual void SetFlags(int, int);
  char pad[0x448];
  unsigned handle;
  void Prepare();
  void RefreshStateIfActive();
};

// FUNCTION: 008d43e0
void Actor::RefreshStateIfActive() {
  Prepare();
  Obj* obj = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (obj) {
    char* state = obj->state.Get();
    Apply(state + 0x90);
    SetFlags(0, ~0x20);
  }
}
