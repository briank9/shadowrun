// STATUS: MATCH
// DOES: [AI] Returns one of three floats: at offset 0xec when the flag at offset 0x40 is set, at offset 0xfc when the one at offset 0x41 is, else at offset 0xe0.
// FUNCTION: 0083b970
struct FG {
    char pad_0[0x40];
    unsigned char b40;
    unsigned char b41;
    char pad_42[0xe0 - 0x42];
    float fe0;
    char pad_e4[0xec - 0xe4];
    float fec;
    char pad_f0[0xfc - 0xf0];
    float ffc;
    float Get() const;
};
float FG::Get() const {
    if (b40) return fec;
    if (b41) return ffc;
    return fe0;
}
