// STATUS: MATCH
// DOES: [Rendering] Calls the function whose address is stored at offset 0x70 of the object.
// FUNCTION: 00555610
struct S; typedef void (__thiscall *Fn)(S*, int);
struct S { Fn fn[29]; void Call(int a); };
void S::Call(int a) { fn[28](this, a); }
