// STATUS: MATCH
void __stdcall Callee_b56b60(int, int);
extern char HkNode24_vftable[];
struct HkNode24 {
  HkNode24* ctor_dtor(int a);
};
// FUNCTION: 00b56b60
HkNode24* HkNode24::ctor_dtor(int a) {
  Callee_b56b60(0, 0);
  *(void**)this = HkNode24_vftable;
  return this;
}
