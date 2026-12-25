// STATUS: MATCH (gen_clusters: D18)
// NAME: Netlib::Bitstream::PeekBits27
// DOES: [Network] Reads a number of 27 bits from a message without moving on in it.
// *out = 0; this->A(out, 27); this->B(27).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f5c0
void X::F(int* out) { *out = 0; A(out, 0x1b); B(0x1b); }
