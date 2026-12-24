// STATUS: MATCH
// DOES: [Objects] Follow-up after an object was put into the world.
// NAME: sr::Object::OnEnteredWorld
struct Target { char pad[0xe0]; int a; int b; };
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

namespace sr {
struct VTV {
  virtual void v00();
  char pad_4[0x18];
  unsigned handle;      // 0x1c
  char pad_20[0x78 - 0x20];
  int state;            // 0x78
  char pad_7c[0x345 - 0x7c];
  char byte_345;
  void CreateEventOnce();
  void vf2A();
  void Notify(int a, int b);
};
typedef void (__thiscall *VFii)(VTV*, int, int);
// FUNCTION: 008e2d10
void VTV::vf2A() {
  Target* t = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (t->a != g_stampLo || t->b != g_stampHi) {
    byte_345 = 0;
    CreateEventOnce();
    if (state == 1)
      ((VFii)(*(void***)this)[0xdc / 4])(this, 3, 0);
  }
}
}
