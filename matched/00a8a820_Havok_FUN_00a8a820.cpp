// STATUS: MATCH (automatch: twin of 004b47e0)
// DOES: [Physics] Sets up an object of the class hkMoppAgent: calls hkBvTreeAgent_ctor (00a8b490) with the argument, sets the vtable 00fcea3c (hkMoppAgent) and returns the object.
// NAME: hkMoppAgent_ctor
void __stdcall SetFieldOff4(int);
extern char BlenderNodeBase_vftable[];
struct BlenderNodeBase {
  BlenderNodeBase* ctor_dtor(int a);
};
// FUNCTION: 00a8a820
BlenderNodeBase* BlenderNodeBase::ctor_dtor(int a) {
  SetFieldOff4(a);
  *(void**)this = BlenderNodeBase_vftable;
  return this;
}
