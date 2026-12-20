// FUNCTION: 009b77e0
// STATUS: PARTIAL
// COMPILER: 1310
// FLAGS: /O1 /Gy
struct Sub7c {
    char pad[0x08];
    int f08;
    unsigned char f0c;
    unsigned char f0d;
    unsigned char pad0e[2];
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
};
struct WwiseObj {
    char pad00[0x7c];
    Sub7c* m_pSub;           // +0x7c
    char pad80[0x08];
    unsigned char m_flag : 1; // +0x88
    int ReadSub();
    int ReadParams(const unsigned char** pData, unsigned int* pSize);
};
static __forceinline unsigned char ReadU8(const unsigned char** p, unsigned int* rem) {
    unsigned char v = **p;
    (*p)++; (*rem)--;
    return v;
}
static __forceinline int ReadI32(const unsigned char** p, unsigned int* rem) {
    int v = *(const int*)(*p);
    (*p) += 4; (*rem) -= 4;
    return v;
}
int WwiseObj::ReadParams(const unsigned char** pData, unsigned int* pSize) {
    unsigned char b1 = ReadU8(pData, pSize);
    unsigned char b2 = ReadU8(pData, pSize);
    m_flag = (b1 != 0);
    if (!b2) return 1;
    int res = ReadSub();
    if (res != 1) return res;
    Sub7c* s = m_pSub;
    s->f08 = ReadI32(pData, pSize);
    s->f0c = (ReadU8(pData, pSize) != 0);
    s->f0d = (ReadU8(pData, pSize) != 0);
    s->f10 = ReadI32(pData, pSize);
    s->f14 = ReadI32(pData, pSize);
    s->f18 = ReadI32(pData, pSize);
    s->f1c = ReadI32(pData, pSize);
    s->f20 = ReadI32(pData, pSize);
    return 1;
}
