// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Obj { void Do(int v); };
Obj* __stdcall Get(int a);
void __stdcall Outer(int a, int b) { Obj* o = Get(a); if (o) o->Do(b); }
// FUNCTION: 00b81ea1
