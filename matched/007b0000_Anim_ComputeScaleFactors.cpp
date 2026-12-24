// STATUS: MATCH
// DOES: [Input] Works out how fast a character may turn left, right, up and down; depends on crouching and on the weapon in his hand.
// NAME: sr::Biped::GetTurnLimits
struct Obj {
  char pad_0[0x5b8];
  float sy;          // +0x5b8
  float sx;          // +0x5bc
  char pad_5c0[0x68c - 0x5c0];
  float b;           // +0x68c
  float a;           // +0x690
};
struct ScaleInfo {
  char pad_0[0x4c];
  float x;           // +0x4c
  float y;           // +0x50
};
struct SubHandle {
  unsigned h;
  ScaleInfo* Resolve();   // 0x7abad0
};
struct Obj2 {
  char pad_0[0x1c];
  SubHandle* arr;    // +0x1c
};
template<class T> struct HandleEntry { T* obj; unsigned tag; };
extern HandleEntry<Obj> g_HandleTable[];
#define g_HandleTable2 ((HandleEntry<Obj2>*)g_HandleTable)

template<class T>
__forceinline T* Resolve(HandleEntry<T>* p, const unsigned& h) {
  volatile HandleEntry<T>* q = p;
  T* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry<T> e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Obj* ResolvePre(HandleEntry<Obj>* p, unsigned h) {
  volatile HandleEntry<Obj>* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry<Obj> e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct HndO {
  unsigned h;
  __forceinline Obj* Get() const { return ResolvePre(&g_HandleTable[h & 0xffff], h); }
};
struct Anim {
  char pad_0[0x1c];
  HndO h;            // +0x1c
  char pad_20[0x494 - 0x20];
  int idx;           // +0x494
  char pad_498[0x8a0 - 0x498];
  float blend;       // +0x8a0
  char pad_8a4[0x984 - 0x8a4];
  float f;           // +0x984
  char pad_988[0xe08 - 0x988];
  unsigned h2;       // +0xe08
  void Anim_ComputeScaleFactors(float* outX, float* outY);
};

__forceinline Obj* R1(HandleEntry<Obj>* p, const unsigned& h) {
  volatile HandleEntry<Obj>* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  HandleEntry<Obj> e;
  e.obj = o;
  unsigned hh = h;
  *(volatile unsigned*)&e.tag = t;
  unsigned __int64 a = *(volatile unsigned*)&e.tag;
  unsigned __int64 b = hh;
  if (a == b) return *(Obj* volatile*)&e.obj;
  return 0;
}
// FUNCTION: 007b0000
void Anim::Anim_ComputeScaleFactors(float* outX, float* outY)
{
  Obj* o = R1(&g_HandleTable[h.h & 0xffff], h.h);
  float s = 1.0f;
  if (!(f > 0.05000000074505806))
    s = (1.0 - blend) * o->a + o->b * blend;
  float x = 1.0f;
  float y = 1.0f;
  Obj2* o2 = Resolve(&g_HandleTable2[h2 & 0xffff], h2);
  if (o2) {
    ScaleInfo* si = o2->arr[idx].Resolve();
    if (si) {
      x = si->x;
      y = si->y;
    }
  }
  *outX = o->sx * s * y;
  *outY = o->sy * s * x;
}
