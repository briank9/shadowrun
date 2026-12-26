// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Lets the device object use a graphics device of the program and copies its settings and abilities.
// NAME: XuiRenderDevice_AttachDevice
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
#pragma intrinsic(memcpy)

struct Child {
  virtual void v0();
  virtual void __stdcall AddRef();
  virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6();
  virtual void __stdcall SetState(void* st);
};

struct State { int d[14]; };

struct Holder {
  char pad0[0xc];
  Child* child;
  State state;
  char pad1[0xc8 - 0x10 - sizeof(State)];
  char target[4];
  void ReleaseTwo_00bab019();
  int Obj_SetChildAndCopyState(Child* c, const State* s);
};

// FUNCTION: 00bab44b
int Holder::Obj_SetChildAndCopyState(Child* c, const State* s) {
  if (c != child) {
    c->AddRef();
    ReleaseTwo_00bab019();
    child = c;
  }
  Child* cc = child;
  memcpy(&state, s, sizeof(State));
  cc->SetState(target);
  return 0;
}
