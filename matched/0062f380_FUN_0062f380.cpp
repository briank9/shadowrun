// STATUS: MATCH (gen_clusters: D18)
// *out = 0; this->A(out, 15); this->B(15).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f380
void X::F(int* out) { *out = 0; A(out, 0xf); B(0xf); }
