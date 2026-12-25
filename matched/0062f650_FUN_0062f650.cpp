// STATUS: MATCH (gen_clusters: D18)
// NAME: Netlib::Bitstream::PeekBits30
// DOES: [Network] Reads a number of 30 bits from a message without moving on in it.
// *out = 0; this->A(out, 30); this->B(30).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f650
void X::F(int* out) { *out = 0; A(out, 0x1e); B(0x1e); }
