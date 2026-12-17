// STATUS: MATCH
struct Inner68 { char pad0[0x340]; int f340; };
struct Outer68 { char pad0[0xa94]; Inner68* in; bool Check(); };
// FUNCTION: 0068ca10
bool Outer68::Check() { return in->f340 == 1; }
