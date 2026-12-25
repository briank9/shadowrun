// STATUS: MATCH (gen_clusters: E17)
// NAME: Netlib::Bitstream::ReadBits29
// DOES: [Network] Reads a number of 29 bits from a message.
// `*out = 0; G(out, 29);` with this passing through in ecx.
struct X { void G(int* a, int n); void F(int* a); };

// FUNCTION: 0062f070
void X::F(int* a) { *a = 0; G(a, 0x1d); }
