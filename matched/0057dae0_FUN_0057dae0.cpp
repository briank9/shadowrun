// STATUS: MATCH
// NAME: Elemental::VolumeTexture::VolumeTexture
// DOES: [Rendering] Creates an empty texture with three dimensions.
// ctor-like: stdcall call with the arg, vtable store, u16 at +0x60 = 0, returns this.
void __stdcall SetFieldOff4_0057dae0(int);
extern char Node_0057dae0_vftable[];
struct Node_0057dae0 {
  Node_0057dae0* ctor_dtor(int a);
};
struct Node_0057dae0_body { char pad_0[0x60]; unsigned short w60; };

// FUNCTION: 0057dae0
Node_0057dae0* Node_0057dae0::ctor_dtor(int a) {
  SetFieldOff4_0057dae0(a);
  *(void**)this = Node_0057dae0_vftable;
  ((Node_0057dae0_body*)this)->w60 = 0;
  return this;
}
