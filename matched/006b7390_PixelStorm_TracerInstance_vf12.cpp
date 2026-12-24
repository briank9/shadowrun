// STATUS: MATCH
// DOES: [Particles] Creates the drawing step of a tracer.
// NAME: PixelStorm::TracerInstance::AddDrawCommand
// PixelStorm::TracerInstance::vf12: __thiscall, two stack args (ret 8). Looks up a handle-table entry
// (8-byte stride, pointer at +0, tag at +4), then runs a chain of calls; each step stops the chain on failure.
struct Curve;
struct Obj;
struct Obj {
  Obj* AllocNextSlot0x38(int a);
  int AllocAndCopy64(Obj* a, int n, void* dst);
  Obj* RefreshFromSource(Obj* a, Obj* b);
  char RegistryForEach(Obj* a, Obj* b);
  void InitOnce(Obj* a);
  Curve* ComputeSegmentParam(Obj* a, Obj* b);
  Obj* CreateAndPost(Obj* a, void* b, Obj* c, Curve* d, int e);
};
struct Curve { char pad_0[0x2c]; int* field_2c; };

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                 // 0x011e8cf0

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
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

struct TracerInstance {
  char pad_0[0xe4];
  unsigned field_e4;
  char pad_e8[0x38];
  int field_120;
  void vf12(Obj* p2, int p3);
};

// FUNCTION: 006b7390
void TracerInstance::vf12(Obj* p2, int p3) {
  Obj* t = ResolveMid(&g_HandleTable[field_e4 & 0xffff], field_e4);
  Obj* s = p2->AllocNextSlot0x38(p3);
  if (s != 0 && s->AllocAndCopy64(p2, 0x11, &field_120) != 0) {
    Obj* u = *(Obj**)((char*)t + 0x48);
    Obj* r = u->RefreshFromSource(p2, s);
    if (r != 0 && u->RegistryForEach(p2, s)) {
      s->InitOnce(p2);
      Curve* c = r->ComputeSegmentParam(p2, s);
      Obj* w = p2->CreateAndPost(s, this, u, c, *c->field_2c);
      if (w != 0) {
        w->InitOnce(p2);
      }
    }
  }
}
