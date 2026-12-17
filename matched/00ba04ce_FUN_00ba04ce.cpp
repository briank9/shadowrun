// STATUS: MATCH
// FLAGS: /O1 /Gy
// stdcall forwarder: first arg is `this` of thiscall F(a, b, 0) at 0xba043d (pushes 0, a3, a2 then call)
struct Fw9 { void F(int a, int b, int c); };
// FUNCTION: 00ba04ce
void __stdcall Fwd9(Fw9* self, int a, int b) { self->F(a, b, 0); }
