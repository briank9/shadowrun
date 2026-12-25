// STATUS: MATCH (gen_clusters: E17)
// NAME: Netlib::Bitstream::ReadBits11
// DOES: [Network] Reads a number of 11 bits from a message.
// `*out = 0; G(out, 11);` with this passing through in ecx.
struct X { void G(int* a, int n); void F(int* a); };

// FUNCTION: 0062ee30
void X::F(int* a) { *a = 0; G(a, 0xb); }
