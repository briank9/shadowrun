// STATUS: 60.0% tail call through fn pointer at this+0x70: ours loads into eax, original uses edx (tried thiscall/fastcall/static/member-pointer)
// FUNCTION: 00555610
struct S; typedef void (__thiscall *Fn)(S*);
struct S { Fn fn[29]; void Call(); };
void S::Call() { fn[28](this); }
