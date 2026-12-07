// STATUS: MATCH
void __stdcall SetFieldOff4(int);
extern char BlenderNodeBase_vftable[];
struct BlenderNodeBase {
  BlenderNodeBase* ctor_dtor(int a);
};
// FUNCTION: 0052e900
BlenderNodeBase* BlenderNodeBase::ctor_dtor(int a) {
  SetFieldOff4(a);
  *(void**)this = BlenderNodeBase_vftable;
  return this;
}
