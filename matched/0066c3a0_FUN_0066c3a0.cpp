// STATUS: MATCH (8-byte struct with ctor returned by value + x?x:x on b)
// DOES: [Network] Returns the first value minus the third argument, as a 64-bit number, through the first argument.
struct U64 { unsigned lo; unsigned hi; U64(unsigned l, unsigned h) : lo(l), hi(h) {} };
// FUNCTION: 0066c3a0
U64 __cdecl FUN_0066c3a0(const unsigned* a, unsigned b) {
    unsigned bb = b ? b : b; return U64(*a - bb, 0);
}
