// STATUS: MATCH (gen_clusters: D18)
// *out = 0; this->A(out, 7); this->B(7).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f200
void X::F(int* out) { *out = 0; A(out, 0x7); B(0x7); }
