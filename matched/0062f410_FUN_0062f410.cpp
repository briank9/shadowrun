// STATUS: MATCH (gen_clusters: D18)
// NAME: Netlib::Bitstream::PeekBits18
// DOES: [Network] Reads a number of 18 bits from a message without moving on in it.
// *out = 0; this->A(out, 18); this->B(18).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f410
void X::F(int* out) { *out = 0; A(out, 0x12); B(0x12); }
