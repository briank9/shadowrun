// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Variant_SetTypeEightVec4 (00b8621a) with the object and the argument and returns the object.
// NAME: Xui_Call_Variant_SetTypeEightVec4
struct Obj7fb52 { Obj7fb52* Run(int a); };
void __stdcall Helper7fb52(Obj7fb52* self, int a);

// FUNCTION: 00b7fb52
Obj7fb52* Obj7fb52::Run(int a) {
  Helper7fb52(this, a);
  return this;
}
