// STATUS: MATCH (gen_clusters: D18)
// *out = 0; this->A(out, 29); this->B(29).
struct X {
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
};

// FUNCTION: 0062f620
void X::F(int* out) { *out = 0; A(out, 0x1d); B(0x1d); }
