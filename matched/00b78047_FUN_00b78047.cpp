// STATUS: MATCH (callee is a thiscall member on p)
// DOES: [UI] If the argument is not zero, calls Obj_ReleaseTwoIfFlag (00b76514) on the argument with 1; then returns 0; its address is used by Xui_RegisterVisualElementClasses.
// NAME: Xui_CallIf_Obj_ReleaseTwoIfFlag
struct Obj_00b78047 { void __thiscall FUN_00b76514(long a); };

// FUNCTION: 00b78047
int __stdcall FUN_00b78047(Obj_00b78047* p) {
  if (p) p->FUN_00b76514(1);
  return 0;
}
