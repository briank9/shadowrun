// STATUS: MATCH
// DOES: [Magic] Ends the bond between the caster and one resurrected character.
// NAME: sr::Resurrection::VanishObject
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Target {
  char pad_0[0x1c];
  unsigned handle;
  bool Check(Obj* o);
};

struct Sub { int Get(); };
struct Mgr { void Do(int a, int b); };
extern Mgr* g_Mgr;

struct Resurrection {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual int v14(Target* t, int x);
  char pad_4[0x34];
  Sub sub;
  void vf38(Target* t);
};

// FUNCTION: 00866090
void Resurrection::vf38(Target* t) {
  Obj* o = Resolve(t->handle);
  if (t && t->Check(o)) {
    int a = sub.Get();
    Mgr* m = g_Mgr;
    m->Do(a, v14(t, 0));
  }
}
