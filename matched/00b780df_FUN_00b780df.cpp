// STATUS: MATCH (callee is a thiscall member on p)
struct Obj_00b780df { void __thiscall FUN_00b76548(long a); };

// FUNCTION: 00b780df
int __stdcall FUN_00b780df(Obj_00b780df* p) {
  if (p) p->FUN_00b76548(1);
  return 0;
}
