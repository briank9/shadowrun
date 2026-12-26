// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Hands out two numbers of the device settings. Probably: width and height of the screen.
// NAME: XuiRenderGetDeviceSize
struct Pair { unsigned a, b; };
struct Inner { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual Pair* __stdcall Get(); };
struct Outer { Inner* in; };
// FUNCTION: 00ba4737
int __stdcall Obj_QueryPairFromVtable(Outer* o, unsigned* out1, unsigned* out2) {
  if (out1 && out2) {
    *out1 = 0;
    *out2 = 0;
    if (o) {
      Inner* i = o->in;
      Pair* p = i->Get();
      if (p) {
        *out1 = p->a;
        *out2 = p->b;
        return 0;
      }
    }
  }
  return 0x80070057;
}
