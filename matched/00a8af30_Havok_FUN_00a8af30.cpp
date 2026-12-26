// STATUS: MATCH (automatch: twin of 004b47e0)
// DOES: [Physics] Calls hkBvTreeAgent_ctor (00a8b490) with the argument, sets the vtable 00fceab4 and returns the object.
// NAME: Havok_Obj_ctor_00a8af30
void __stdcall SetFieldOff4(int);
extern char BlenderNodeBase_vftable[];
struct BlenderNodeBase {
  BlenderNodeBase* ctor_dtor(int a);
};
// FUNCTION: 00a8af30
BlenderNodeBase* BlenderNodeBase::ctor_dtor(int a) {
  SetFieldOff4(a);
  *(void**)this = BlenderNodeBase_vftable;
  return this;
}
