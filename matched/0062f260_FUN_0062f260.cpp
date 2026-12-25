// STATUS: MATCH (gen_clusters: D18)
// NAME: Netlib::Bitstream::PeekBits9
// DOES: [Network] Reads a number of 9 bits from a message without moving on in it.
// *out = 0; this->A(out, 9); this->B(9).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f260
void X::F(int* out) { *out = 0; A(out, 0x9); B(0x9); }
