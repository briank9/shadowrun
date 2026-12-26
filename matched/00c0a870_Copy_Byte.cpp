// STATUS: MATCH (returns dst)
// DOES: [Physics] Writes the byte behind the second argument to the place given by the first argument and returns the first argument; used by Havok_Img_BlendPixelRows and 4 more functions.
// FUNCTION: 00c0a870
unsigned char* __cdecl Copy_Byte(unsigned char* dst, unsigned char* src) {
    *dst = *src;
    return dst;
}
