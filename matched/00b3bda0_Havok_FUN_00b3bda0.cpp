// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// Havok: writes (float bits & 0x7f800000) != 0x7f800000 ("finite") to *out and returns out.
// FUNCTION: 00b3bda0
bool* Havok_FUN_00b3bda0(bool* out, float f) {
    float x = f;
    unsigned bits = *(unsigned*)&x;
    *out = (bits & 0x7f800000) != 0x7f800000;
    return out;
}
