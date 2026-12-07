// STATUS: MATCH
struct FlagObj {
    float Scale(int p, float s);
};
// FUNCTION: 005d9570
float FlagObj::Scale(int p, float s) {
    unsigned char b = *((unsigned char*)this + p + 0x28);
    return (float)(b & 0x7f) * s;
}
