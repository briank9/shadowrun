// STATUS: MATCH (gen_clusters: I48)
// DOES: [AI] Returns one of three floats: at offset 0x10c when the flag at offset 0x40 is set, at offset 0x110 when the one at offset 0x41 is, else at offset 0x108.
// `float Get() { if (a) return f1; if (b) return f2; return f0; }`.
struct X {
    char pad_0[0x40];
    char a;  // +0x40
    char b;  // +0x41
    char pad_42[0xc6];
    float f0;  // +0x108
    float f1;  // +0x10c
    float f2;  // +0x110
    float Get();
};

// FUNCTION: 0083ba30
float X::Get() { if (a) return f1; if (b) return f2; return f0; }
