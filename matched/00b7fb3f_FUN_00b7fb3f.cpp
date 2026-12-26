// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls XuiVariant_SetVec3 (00b85c99) with the object and the argument and returns the object.
// NAME: Xui_Call_XuiVariant_SetVec3
struct Obj7fb3f { Obj7fb3f* Run(int a); };
void __stdcall Helper7fb3f(Obj7fb3f* self, int a);

// FUNCTION: 00b7fb3f
Obj7fb3f* Obj7fb3f::Run(int a) {
  Helper7fb3f(this, a);
  return this;
}
