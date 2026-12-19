// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS-
struct BuildInfo {
    int f00;
    int f04;
    int f08;
    int f0c;
    void* f10;
    int f14;
};
struct hkPoweredChainData {
    char pad[0xc];
    char m_c[0x10];
    int m_count;
    void vf0A(BuildInfo* info);
};
// FUNCTION: 00ab4e80
void hkPoweredChainData::vf0A(BuildInfo* info) {
    info->f10 = m_c;
    info->f08 = 0;
    info->f0c = 0;
    info->f00 = 0;
    info->f04 = 0x10;
    info->f14 = 0xc;
    int n = m_count;
    int m = n * 6;
    info->f04 = (((unsigned int)(n * 0x534 + 0x53)) & 0xfffffff0u) + 0x10;
    info->f08 = m;
    info->f0c = m;
}
