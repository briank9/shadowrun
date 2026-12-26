// STATUS: MATCH (3rd param unsigned* a3 checked for *a3 == 7 and passed a3 + 1 to o->Set, 45/45B)
// FLAGS: /O1 /Gy
// DOES: [UI] Menu property setter: takes a vector (type 7) and gives it to the element as its new layout value.
// NAME: XuiElement_SetPropPosition_00b73cc7
struct Obj73_b73cc7 {
  __declspec(noinline) void Set(unsigned* p);
};
__declspec(noinline) Obj73_b73cc7* __stdcall Lookup_b73cc7(unsigned* h);
// FUNCTION: 00b73cc7
unsigned __stdcall FUN_00b73cc7(unsigned a1, unsigned* a2, unsigned* a3) {
  Obj73_b73cc7* o = Lookup_b73cc7(a2);
  if (o != 0 && *a3 == 7) {
    o->Set(a3 + 1);
    return 0;
  }
  return 0x80070057;
}
