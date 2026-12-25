// STATUS: MATCH (gen_clusters: D18)
// NAME: Netlib::Bitstream::PeekBits3
// DOES: [Network] Reads a number of 3 bits from a message without moving on in it.
// *out = 0; this->A(out, 3); this->B(3).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f140
void X::F(int* out) { *out = 0; A(out, 0x3); B(0x3); }
