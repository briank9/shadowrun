// STATUS: MATCH (pragma pack 1)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the next 9 bytes from bank data and moves the place and the number of bytes left on.
// NAME: BankData_ReadNineBytes_009b3b10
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
