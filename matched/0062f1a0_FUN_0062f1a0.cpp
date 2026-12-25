// STATUS: MATCH (gen_clusters: D18)
// NAME: Netlib::Bitstream::PeekBits5
// DOES: [Network] Reads a number of 5 bits from a message without moving on in it.
// *out = 0; this->A(out, 5); this->B(5).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f1a0
void X::F(int* out) { *out = 0; A(out, 0x5); B(0x5); }
