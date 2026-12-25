// STATUS: MATCH
// DOES: [AI] Returns the low 7 bits of the chosen byte of the list at offset 0x28 times the given number; the heights of a block are stored this way.
struct FlagObj {
    float Scale(int p, float s);
};
// FUNCTION: 005d9570
float FlagObj::Scale(int p, float s) {
    unsigned char b = *((unsigned char*)this + p + 0x28);
    return (float)(b & 0x7f) * s;
}
