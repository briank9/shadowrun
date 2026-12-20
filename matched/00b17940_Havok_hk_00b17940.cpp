// STATUS: 33.3% 184/186B; Havok flags match exact codegen, only arg load order differs
// FUNCTION: 00b17940
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

struct BodyB17 {
    int pad[3];
    int m_idx;
};

struct PairB17 {
    char* m_table;
    int pad[3];
    unsigned char m_flag;
};

// FUNCTION: 00b17940
void __cdecl Havok_hk_00b17940(BodyB17** a, BodyB17** b, PairB17* p, unsigned int* outMat, unsigned int* outFlag)
{
    char* tbl = p->m_table;
    int ia = (*a)->m_idx;
    int ib = (*b)->m_idx;
    int row = p->m_flag ? (ia + 0x95) : (ia + 0x75);
    unsigned int val = (unsigned char)tbl[row * 0x20 + ib];
    unsigned int flag = (*(int*)(tbl + val * 0x40 + 0x16d0) == 2);
    if (val == 1) {
        unsigned int sub = (unsigned char)tbl[ia * 0x20 + ib + 0x194];
        flag = (tbl[0x9a4 + sub * 0x14] != 0);
    }
    *outFlag = flag;
    if (!flag) {
        *outMat = val;
        return;
    }
    if (p->m_flag) {
        *outMat = (unsigned char)tbl[(ib + 0x95) * 0x20 + ia];
    } else {
        *outMat = (unsigned char)tbl[(ib + 0x75) * 0x20 + ia];
    }
}
