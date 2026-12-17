// STATUS: MATCH (pragma pack 1)
// COMPILER: 1310
// FLAGS: /O2 /Gy
#pragma pack(push, 1)
struct NineByte {
    int a;
    int b;
    unsigned char c;
};
#pragma pack(pop)
// FUNCTION: 009b3b10
NineByte __cdecl Read9(const unsigned char** p, int* rem) {
    NineByte r = *(const NineByte*)*p;
    *p += 9;
    *rem -= 9;
    return r;
}
