// STATUS: MATCH (gen_clusters: E17)
// NAME: Netlib::Bitstream::ReadBits18
// DOES: [Network] Reads a number of 18 bits from a message.
// `*out = 0; G(out, 18);` with this passing through in ecx.
struct X { void G(int* a, int n); void F(int* a); };

// FUNCTION: 0062ef10
void X::F(int* a) { *a = 0; G(a, 0x12); }
