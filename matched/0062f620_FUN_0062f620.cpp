// STATUS: MATCH (gen_clusters: D18)
// NAME: Netlib::Bitstream::PeekBits29
// DOES: [Network] Reads a number of 29 bits from a message without moving on in it.
// *out = 0; this->A(out, 29); this->B(29).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f620
void X::F(int* out) { *out = 0; A(out, 0x1d); B(0x1d); }
