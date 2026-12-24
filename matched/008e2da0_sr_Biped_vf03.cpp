// STATUS: MATCH
// DOES: [Objects] Starts the life time of an object and marks it for per-frame updates when it needs them.
// NAME: sr::Object::ActivateIfNeeded
struct Target { char pad[0x88]; char flag88; char pad89[0x94 - 0x89]; float f94; char pad98[0xe0 - 0x98]; int a; int b; };
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern int g_stampLo;
extern int g_stampHi;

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

struct Cache;
struct Obj { bool Check(); };  // 0x882c30
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Obj* Next();           // 0x480de0
  void Release();        // 0x480d20
};

namespace Adept {
struct Entity {
  virtual void v00();
  void vf03(int a);
};
}

namespace sr {
struct Biped : Adept::Entity {
  char pad_4[0x18];
  unsigned handle;      // 0x1c
  char pad_20[0x78 - 0x20];
  int state;            // 0x78
  char pad_7c[0xa8 - 0x7c];
  float fa8;            // 0xa8
  char cache[0x238 - 0xac]; // 0xac
  unsigned handle2;     // 0x238
  char pad_23c[0x341 - 0x23c];
  char byte_341;
  void vf03(int a);
};
typedef void (__thiscall *VFii)(Biped*, int, int);
// FUNCTION: 008e2da0
void Biped::vf03(int a) {
  Adept::Entity::vf03(a);
  Target* t = Resolve(&g_HandleTable[handle & 0xffff], handle);
  CacheIter it((Cache*)cache);
  it.Reset();
  for (Obj* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    if (e->Check() && state == 1)
      ((VFii)(*(void***)this)[0xdc / 4])(this, 2, 0);
  }
  if (t->flag88) {
    if (state == 1)
      ((VFii)(*(void***)this)[0xdc / 4])(this, 2, 0);
    float v = t->f94;
    byte_341 = 1;
    fa8 = v;
  }
  if (Resolve(&g_HandleTable[handle2 & 0xffff], handle2) != 0 && state == 1)
    ((VFii)(*(void***)this)[0xdc / 4])(this, 2, 0);
  if ((t->a != g_stampLo || t->b != g_stampHi) && state == 1)
    ((VFii)(*(void***)this)[0xdc / 4])(this, 3, 0);
}
}
