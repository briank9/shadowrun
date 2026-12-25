// STATUS: MATCH (gen_clusters: D18)
// NAME: Netlib::Bitstream::PeekBits13
// DOES: [Network] Reads a number of 13 bits from a message without moving on in it.
// *out = 0; this->A(out, 13); this->B(13).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f320
void X::F(int* out) { *out = 0; A(out, 0xd); B(0xd); }
