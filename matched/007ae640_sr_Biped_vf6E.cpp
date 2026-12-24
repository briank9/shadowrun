// STATUS: MATCH
// DOES: [Effects] Starts a long-lasting effect on the character, unless he is played by a human and the game type switches this off.
// NAME: sr::Biped::SetLastingEffect
// sr::Biped::vf6E: unless the handle at +0xF90 resolves to an object whose vf80 says yes and the
// global manager's flag +0x29b is set, forwards to the base VTV::vf6E.
struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual bool v20();
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Mgr { char pad_0[0x29b]; bool b29b; };
extern Mgr* g_Mgr_0127905c;

struct Pair { int a, b; Pair(const Pair& o) : a(o.a), b(o.b) {} };

struct VTV {
  void vf6E(Pair p, Pair q, int c);
};

struct Biped : VTV {
  char pad_0[0xf90];
  unsigned hF90;
  void vf6E(Pair p, Pair q, int c);
};

// FUNCTION: 007ae640
void Biped::vf6E(Pair p, Pair q, int c) {
  Mgr* m = g_Mgr_0127905c;
  Target* t = Resolve(&g_HandleTable[hF90 & 0xffff], hF90);
  if (t == 0 || !t->v20() || !m->b29b) VTV::vf6E(p, q, c);
}
