// STATUS: MATCH (gen_clusters: D18)
// NAME: Netlib::Bitstream::PeekBits20
// DOES: [Network] Reads a number of 20 bits from a message without moving on in it.
// *out = 0; this->A(out, 20); this->B(20).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f470
void X::F(int* out) { *out = 0; A(out, 0x14); B(0x14); }
