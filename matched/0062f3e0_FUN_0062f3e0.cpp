// STATUS: MATCH (gen_clusters: D18)
// NAME: Netlib::Bitstream::PeekBits17
// DOES: [Network] Reads a number of 17 bits from a message without moving on in it.
// *out = 0; this->A(out, 17); this->B(17).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f3e0
void X::F(int* out) { *out = 0; A(out, 0x11); B(0x11); }
