// STATUS: MATCH (gen_clusters: D18)
// NAME: Netlib::Bitstream::PeekBits25
// DOES: [Network] Reads a number of 25 bits from a message without moving on in it.
// *out = 0; this->A(out, 25); this->B(25).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f560
void X::F(int* out) { *out = 0; A(out, 0x19); B(0x19); }
