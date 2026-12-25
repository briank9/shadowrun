// STATUS: MATCH
// NAME: sr::GuardObeyCommand::GuardObeyCommand
// DOES: [AI] Creates an object of the class sr::GuardObeyCommand: runs the constructor of the base class and sets the start values at offsets 0xc and 0x10.
// Derived ctor: base ctor call, z=0 in a novtable middle class, derived vptr, then ten=10.0f.
struct B_8336b0 { virtual void Fn(); B_8336b0(int a); };
struct __declspec(novtable) Mid_8336b0 : B_8336b0 {
  int pad_4[2];
  int z;
  Mid_8336b0(int a);
};
struct D_8336b0 : Mid_8336b0 {
  float ten;
  D_8336b0(int a);
  virtual void Fn();
};
// FUNCTION: 008336b0
D_8336b0::D_8336b0(int a) : Mid_8336b0(a) { ten = 10.0f; }
Mid_8336b0::Mid_8336b0(int a) : B_8336b0(a) { z = 0; }
void UseD_8336b0(D_8336b0* d) { d->Fn(); }
