// STATUS: MATCH (gen_clusters: E16)
// NAME: Netlib::Bitstream::WriteBits30
// DOES: [Network] Writes a number with 30 bits into a message.
// forwarder: this passes through in ecx, G(a, 30).
struct X { void G(int a, int n); void F(int a); };

// FUNCTION: 0062ecd0
void X::F(int a) { G(a, 0x1e); }
