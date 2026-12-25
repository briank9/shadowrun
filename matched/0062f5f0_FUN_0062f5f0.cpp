// STATUS: MATCH (gen_clusters: D18)
// NAME: Netlib::Bitstream::PeekBits28
// DOES: [Network] Reads a number of 28 bits from a message without moving on in it.
// *out = 0; this->A(out, 28); this->B(28).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f5f0
void X::F(int* out) { *out = 0; A(out, 0x1c); B(0x1c); }
