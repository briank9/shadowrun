// STATUS: MATCH (handle-table pre-order Resolve, like 00519b20)
// DOES: [Rendering] Draws a rigid model, using the mesh for its present level of detail.
// NAME: Adept::Shape::Draw
struct Ctx;
struct Pose;
struct Elem {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void vf12(Ctx* c, Pose* p);   // +0x48
};
struct Pose {
  bool Compute(Ctx* c, void* frame, int k);  // 0x5530a0
  void InitOnce(Ctx* c);                      // 0x554150
};
struct Ctx {
  char pad_0[0x21c];
  int team;                                   // +0x21c
  void Release(Elem* e, int a);               // 0x555780
  Pose* AllocPose(int a);                     // 0x5583f0
};
struct HandleEntry { Elem* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Elem* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Elem* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct HRef {
  unsigned h;
  __forceinline Elem* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};
namespace Adept {
struct Shape {
  virtual void vf00();
  char pad_4[0x8c];
  char frame[0xc0];       // +0x90
  HRef* slots;            // +0x150
  int count;              // +0x154
  HRef* elems;            // +0x158
  int elemCount;          // +0x15c
  char pad_160[8];
  unsigned short cur;     // +0x168
  unsigned char mask;     // +0x16a
  void vf1D(Ctx* c, int a, int unused);
};
// FUNCTION: 00519bd0 ?vf1D@Shape@Adept@@QAEXPAUCtx@@HH@Z
void Shape::vf1D(Ctx* c, int a, int unused)
{
  for (unsigned short i = 0; i < count; i++) {
    Elem* e = slots[i].Get();
    if (e) c->Release(e, a);
  }
  if ((mask & (1 << c->team)) == 0 && mask != 0xff && cur < elemCount) {
    Elem* e = elems[cur].Get();
    if (e) {
      Pose* p = c->AllocPose(a);
      if (p && p->Compute(c, frame, 0)) {
        p->InitOnce(c);
        e->vf12(c, p);
      }
    }
  }
}
}
