// STATUS: MATCH (gen_clusters: D18)
// *out = 0; this->A(out, 10); this->B(10).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f290
void X::F(int* out) { *out = 0; A(out, 0xa); B(0xa); }
