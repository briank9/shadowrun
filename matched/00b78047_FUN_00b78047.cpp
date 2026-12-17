// STATUS: MATCH (callee is a thiscall member on p)
struct Obj_00b78047 { void __thiscall FUN_00b76514(long a); };

// FUNCTION: 00b78047
int __stdcall FUN_00b78047(Obj_00b78047* p) {
  if (p) p->FUN_00b76514(1);
  return 0;
}
