// STATUS: MATCH (callee is a thiscall member on p)
// DOES: [UI] If the argument is not zero, calls Dtor_ReleaseMember4AndFree (00b76548) on the argument with 1; then returns 0; its address is used by XuiNavButton_Create.
// NAME: Xui_CallIf_Dtor_ReleaseMember4AndFree
struct Obj_00b780df { void __thiscall FUN_00b76548(long a); };

// FUNCTION: 00b780df
int __stdcall FUN_00b780df(Obj_00b780df* p) {
  if (p) p->FUN_00b76548(1);
  return 0;
}
