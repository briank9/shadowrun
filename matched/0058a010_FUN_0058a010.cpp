// STATUS: 5.3% stdcall with a local struct passed on the stack; original pushes a by-value dword pair, not matched
// FUNCTION: 0058a010
struct L { unsigned a; unsigned b; };
void __stdcall Havok_FUN_00589ef0(int a, unsigned b, unsigned c, L* d);
void __stdcall FUN_0058a010(int x) { L l; l.a = 0; Havok_FUN_00589ef0(x, l.a, l.b, &l); }
