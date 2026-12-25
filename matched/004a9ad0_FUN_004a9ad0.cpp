// STATUS: MATCH (automatch: twin of 004b47e0)
// DOES: [Core] Constructor: runs the constructor of the base class with the given value, sets the vtable and returns the object.
void __stdcall SetFieldOff4(int);
extern char BlenderNodeBase_vftable[];
struct BlenderNodeBase {
  BlenderNodeBase* ctor_dtor(int a);
};
// FUNCTION: 004a9ad0
BlenderNodeBase* BlenderNodeBase::ctor_dtor(int a) {
  SetFieldOff4(a);
  *(void**)this = BlenderNodeBase_vftable;
  return this;
}
