// STATUS: MATCH (gen_clusters: H33)
// Wwise pool `if (p >= base && p < base + n) return 0; return 1;` (8-byte blocks).
struct E { int a, b; };
struct P {
    char pad_0[0x14];
    int n;  // +0x14
    E* base;  // +0x18
    int F(E* p);
};

// FUNCTION: 009a0820
int P::F(E* p) { if (p >= base && p < base + n) return 0; return 1; }
