// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Writes whether the second argument masked with 7f800000 differs from 7f800000 to the place given by the first argument and returns the first argument.
// NAME: Havok_Check_ToResult_00b3bda0
// Havok: writes (float bits & 0x7f800000) != 0x7f800000 ("finite") to *out and returns out.
// FUNCTION: 00b3bda0
bool* Havok_FUN_00b3bda0(bool* out, float f) {
    float x = f;
    unsigned bits = *(unsigned*)&x;
    *out = (bits & 0x7f800000) != 0x7f800000;
    return out;
}
