// STATUS: MATCH (automatch: twin of 004b47e0)
void __stdcall SetFieldOff4(int);
extern char BlenderNodeBase_vftable[];
struct BlenderNodeBase {
  BlenderNodeBase* ctor_dtor(int a);
};
// FUNCTION: 00876e80
BlenderNodeBase* BlenderNodeBase::ctor_dtor(int a) {
  SetFieldOff4(a);
  *(void**)this = BlenderNodeBase_vftable;
  return this;
}
