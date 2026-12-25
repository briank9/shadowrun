// STATUS: MATCH (gen_clusters: D18)
// NAME: Netlib::Bitstream::PeekBits23
// DOES: [Network] Reads a number of 23 bits from a message without moving on in it.
// *out = 0; this->A(out, 23); this->B(23).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f500
void X::F(int* out) { *out = 0; A(out, 0x17); B(0x17); }
