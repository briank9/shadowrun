// STATUS: MATCH (gen_clusters: E17)
// NAME: Netlib::Bitstream::ReadBits31
// DOES: [Network] Reads a number of 31 bits from a message.
// `*out = 0; G(out, 31);` with this passing through in ecx.
struct X { void G(int* a, int n); void F(int* a); };

// FUNCTION: 0062f0b0
void X::F(int* a) { *a = 0; G(a, 0x1f); }
