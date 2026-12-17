// STATUS: MATCH (gen_clusters: D18)
// *out = 0; this->A(out, 21); this->B(21).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f4a0
void X::F(int* out) { *out = 0; A(out, 0x15); B(0x15); }
