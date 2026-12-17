// STATUS: MATCH (gen_clusters: D18)
// *out = 0; this->A(out, 4); this->B(4).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f170
void X::F(int* out) { *out = 0; A(out, 0x4); B(0x4); }
