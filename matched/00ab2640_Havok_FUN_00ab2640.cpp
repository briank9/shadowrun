// STATUS: MATCH (automatch: twin of 004b47e0)
// DOES: [Physics] Sets up an object of the class hkRigidBody: calls 00ac2970 with the argument, sets the vtable 00fe9218 (hkRigidBody) and returns the object.
// NAME: hkRigidBody_ctor_00ab2640
void __stdcall SetFieldOff4(int);
extern char BlenderNodeBase_vftable[];
struct BlenderNodeBase {
  BlenderNodeBase* ctor_dtor(int a);
};
// FUNCTION: 00ab2640
BlenderNodeBase* BlenderNodeBase::ctor_dtor(int a) {
  SetFieldOff4(a);
  *(void**)this = BlenderNodeBase_vftable;
  return this;
}
