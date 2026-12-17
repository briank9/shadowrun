// STATUS: MATCH (gen_clusters: D18)
// *out = 0; this->A(out, 12); this->B(12).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f2f0
void X::F(int* out) { *out = 0; A(out, 0xc); B(0xc); }
