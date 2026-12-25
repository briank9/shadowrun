// STATUS: MATCH (gen_clusters: E16)
// NAME: Netlib::Bitstream::WriteBits10
// DOES: [Network] Writes a number with 10 bits into a message.
// forwarder: this passes through in ecx, G(a, 10).
struct X { void G(int a, int n); void F(int a); };

// FUNCTION: 0062eb90
void X::F(int a) { G(a, 0xa); }
