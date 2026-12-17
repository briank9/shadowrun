// STATUS: MATCH (gen_clusters: D18)
// *out = 0; this->A(out, 6); this->B(6).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f1d0
void X::F(int* out) { *out = 0; A(out, 0x6); B(0x6); }
