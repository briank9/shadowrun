// STATUS: MATCH (gen_clusters: D18)
// *out = 0; this->A(out, 22); this->B(22).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f4d0
void X::F(int* out) { *out = 0; A(out, 0x16); B(0x16); }
