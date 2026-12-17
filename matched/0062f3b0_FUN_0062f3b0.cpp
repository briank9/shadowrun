// STATUS: MATCH (gen_clusters: D18)
// *out = 0; this->A(out, 16); this->B(16).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f3b0
void X::F(int* out) { *out = 0; A(out, 0x10); B(0x10); }
