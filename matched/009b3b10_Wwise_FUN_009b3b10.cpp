// STATUS: MATCH
// ADDRESS: 0x009b3b10
// COMPILER: 1310
// FLAGS: /O2 /Gy
#pragma pack(push, 1)
struct S9 {
    int a;
    int b;
    unsigned char c;
};
#pragma pack(pop)
// FUNCTION: 0x009b3b10
S9 __cdecl Wwise_FUN_009b3b10(unsigned char** pBuf, int* pSize) {
    S9 r = *(S9*)(*pBuf);
    *pBuf += 9;
    *pSize -= 9;
    return r;
}
