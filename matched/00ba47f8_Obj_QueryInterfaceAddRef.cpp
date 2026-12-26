// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Hands out the graphics device behind a drawing context with one more owner.
// NAME: XuiRenderGetDeviceOfContext
struct IRef {
  virtual void __stdcall vf0();
  virtual void __stdcall AddRef();
  virtual IRef* __stdcall Get();
};

// FUNCTION: 00ba47f8
long __stdcall Obj_QueryInterfaceAddRef(IRef** pp, IRef** out) {
  *out = 0;
  if (pp == 0)
    return 0x80070057;
  IRef* x = (*pp)->Get();
  *out = x;
  if (x != 0)
    x->AddRef();
  return 0;
}
