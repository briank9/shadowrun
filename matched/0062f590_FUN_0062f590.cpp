// STATUS: MATCH (gen_clusters: D18)
// NAME: Netlib::Bitstream::PeekBits26
// DOES: [Network] Reads a number of 26 bits from a message without moving on in it.
// *out = 0; this->A(out, 26); this->B(26).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f590
void X::F(int* out) { *out = 0; A(out, 0x1a); B(0x1a); }
