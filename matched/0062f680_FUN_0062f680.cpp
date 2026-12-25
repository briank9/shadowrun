// STATUS: MATCH (gen_clusters: D18)
// NAME: Netlib::Bitstream::PeekBits31
// DOES: [Network] Reads a number of 31 bits from a message without moving on in it.
// *out = 0; this->A(out, 31); this->B(31).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f680
void X::F(int* out) { *out = 0; A(out, 0x1f); B(0x1f); }
