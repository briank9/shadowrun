// STATUS: MATCH (gen_clusters: D18)
// *out = 0; this->A(out, 24); this->B(24).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f530
void X::F(int* out) { *out = 0; A(out, 0x18); B(0x18); }
