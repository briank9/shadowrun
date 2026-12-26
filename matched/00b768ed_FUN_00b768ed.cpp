// STATUS: MATCH (callee is a thiscall member on a2; FLAGS /O1 /Gy; early-return guard)
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter "Radial" of a gradient: takes a yes/no value (type 1).
// NAME: XuiGradient_SetPropRadial
struct P { int type; int v; };
struct Q { void __thiscall G3_b768cb(int v); };

// FUNCTION: 00b768ed
long __stdcall F_00b768ed(int a1, Q* a2, P* p) {
  if (a2 == 0 || p->type != 1) return (long)0x80070057;
  a2->G3_b768cb(p->v);
  return 0;
}
