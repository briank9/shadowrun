// STATUS: MATCH
// NAME: Netlib::Bitstream::PeekBits
// DOES: [Network] Reads the given number of bits from a message without moving on in it.
void __stdcall Glob5148A(int a, int b);
struct S5148 { void Other(int b); void Fn(int a1, int a2); };
// FUNCTION: 0062eac0
void S5148::Fn(int a1, int a2) { Glob5148A(a1, a2); Other(a2); }
