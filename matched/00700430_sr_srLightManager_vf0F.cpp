// STATUS: MATCH
// DOES: [Lights] Draws or lists the objects that belong to the lights: goes through the lights that have such an object and are marked for it, and passes the call on to the object.
// NAME: sr::srLightManager::VisitLightObjects
struct Obj;
struct Ctx;
struct Item {
  void InitOnce(Ctx* c);                       // 0x554150
};
struct Ctx {
  Item* SetActiveWithNotify(Item* parent, Obj* o, int f);   // 0x558570
};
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

struct Handle {
  unsigned h;
  Obj* Get();                                  // 0x548560
};

struct Obj {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
  virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
  virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
  virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
  virtual void s1c();
  virtual void vf1D(Ctx* c, Item* parent, int x);
};

struct Light {
  char pad_0[0x84];
  unsigned flags;                              // +0x84
  char pad_88[0x430];
  unsigned h;                                  // +0x4b8
  Handle target;                               // +0x4bc
};

namespace sr {
struct srLightManager {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
  virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
  virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
  virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
  virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
  virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
  virtual void s28(); virtual void s29(); virtual void s2a(); virtual void s2b();
  virtual void s2c(); virtual void s2d(); virtual void s2e(); virtual void s2f();
  virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
  virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
  virtual int Count();                         // 0xe0
  virtual Light* Get(int i);                   // 0xe4
  char pad_4[0x2bc];
  bool disabled;                               // +0x2c0
  void vf0F(Ctx* c, Item* parent, int x);
};

// FUNCTION: 00700430
void srLightManager::vf0F(Ctx* c, Item* parent, int x) {
  if (disabled == 0) {
    int n = Count();
    for (int i = 0; i < n; i++) {
      Light* l = Get(i);
      if ((l->flags & 0x400) && (l->flags & 0x2000000) &&
          Resolve(&g_HandleTable[l->h & 0xffff], l->h) != 0) {
        Obj* o = l->target.Get();
        if (o != 0) {
          Item* it = c->SetActiveWithNotify(parent, o, 1);
          if (it != 0) {
            it->InitOnce(c);
            o->vf1D(c, it, x);
          }
        }
      }
    }
  }
}
}
