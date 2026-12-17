// STATUS: MATCH (returns dst)
// FUNCTION: 00c0a870
unsigned char* __cdecl Copy_Byte(unsigned char* dst, unsigned char* src) {
    *dst = *src;
    return dst;
}
