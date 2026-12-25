// STATUS: MATCH (gen_clusters: I48)
// DOES: [AI] Returns one of three floats: at offset 0xf0 when the flag at offset 0x40 is set, at offset 0x100 when the one at offset 0x41 is, else at offset 0xe4.
// `float Get() { if (a) return f1; if (b) return f2; return f0; }`.
struct X {
    char pad_0[0x40];
    char a;  // +0x40
    char b;  // +0x41
    char pad_42[0xa2];
    float f0;  // +0xe4
    char pad_e8[0x8];
    float f1;  // +0xf0
    char pad_f4[0xc];
    float f2;  // +0x100
    float Get();
};

// FUNCTION: 0083b9a0
float X::Get() { if (a) return f1; if (b) return f2; return f0; }
