// STATUS: MATCH (gen_clusters: D18)
// NAME: Netlib::Bitstream::PeekBits19
// DOES: [Network] Reads a number of 19 bits from a message without moving on in it.
// *out = 0; this->A(out, 19); this->B(19).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f440
void X::F(int* out) { *out = 0; A(out, 0x13); B(0x13); }
