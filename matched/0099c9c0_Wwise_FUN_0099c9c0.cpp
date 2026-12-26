// STATUS: MATCH (gen_clusters: H33)
// DOES: [Audio] Returns 1 when the address in the argument lies outside the block at +0x18 of the object (+0x14 entries of 8 bytes), else 0.
// NAME: Wwise_Pool_IsOutside8_0099c9c0
// Wwise pool `if (p >= base && p < base + n) return 0; return 1;` (8-byte blocks).
struct E { int a, b; };
struct P {
    char pad_0[0x14];
    int n;  // +0x14
    E* base;  // +0x18
    int F(E* p);
};

// FUNCTION: 0099c9c0
int P::F(E* p) { if (p >= base && p < base + n) return 0; return 1; }
