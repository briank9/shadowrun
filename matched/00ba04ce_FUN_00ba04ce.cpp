// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Table_FindLowerName (00ba043d) on the first argument with the second argument, the third argument and 0; virtual function 06 in the vtable 00ff22f4.
// NAME: Xui_Call_Table_FindLowerName
// stdcall forwarder: first arg is `this` of thiscall F(a, b, 0) at 0xba043d (pushes 0, a3, a2 then call)
struct Fw9 { void F(int a, int b, int c); };
// FUNCTION: 00ba04ce
void __stdcall Fwd9(Fw9* self, int a, int b) { self->F(a, b, 0); }
