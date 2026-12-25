// STATUS: MATCH (gen_clusters: D18)
// NAME: Netlib::Bitstream::PeekBits14
// DOES: [Network] Reads a number of 14 bits from a message without moving on in it.
// *out = 0; this->A(out, 14); this->B(14).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f350
void X::F(int* out) { *out = 0; A(out, 0xe); B(0xe); }
