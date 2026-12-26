// STATUS: MATCH
// FUNCTION: 00b57620
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Tells whether two sets of groups may touch, from a table of 32 groups.
// NAME: hkGroupCollisionFilter_isCollisionEnabledGroups
struct B576_Filter {
    char pad00[0x30];
    unsigned char m_default;
    char pad31[3];
    unsigned int m_table[32];

    unsigned char& __thiscall hk_00b57620(unsigned char& out, unsigned int a, unsigned int b);
};

unsigned char& __thiscall B576_Filter::hk_00b57620(unsigned char& out, unsigned int a, unsigned int b) {
    if (a == 0 || b == 0) {
        out = m_default;
        return out;
    }
    unsigned int mask = 0;
    if (a & 0x000000ff) {
        mask |= (a & 0x01) ? m_table[0] : 0;
        mask |= (a & 0x02) ? m_table[1] : 0;
        mask |= (a & 0x04) ? m_table[2] : 0;
        mask |= (a & 0x08) ? m_table[3] : 0;
        mask |= (a & 0x10) ? m_table[4] : 0;
        mask |= (a & 0x20) ? m_table[5] : 0;
        mask |= (a & 0x40) ? m_table[6] : 0;
        mask |= (a & 0x80) ? m_table[7] : 0;
    }
    if (a & 0x0000ff00) {
        mask |= (a & 0x0100) ? m_table[8] : 0;
        mask |= (a & 0x0200) ? m_table[9] : 0;
        mask |= (a & 0x0400) ? m_table[10] : 0;
        mask |= (a & 0x0800) ? m_table[11] : 0;
        mask |= (a & 0x1000) ? m_table[12] : 0;
        mask |= (a & 0x2000) ? m_table[13] : 0;
        mask |= (a & 0x4000) ? m_table[14] : 0;
        mask |= (a & 0x8000) ? m_table[15] : 0;
    }
    if (a & 0x00ff0000) {
        mask |= (a & 0x010000) ? m_table[16] : 0;
        mask |= (a & 0x020000) ? m_table[17] : 0;
        mask |= (a & 0x040000) ? m_table[18] : 0;
        mask |= (a & 0x080000) ? m_table[19] : 0;
        mask |= (a & 0x100000) ? m_table[20] : 0;
        mask |= (a & 0x200000) ? m_table[21] : 0;
        mask |= (a & 0x400000) ? m_table[22] : 0;
        mask |= (a & 0x800000) ? m_table[23] : 0;
    }
    if (a & 0xff000000) {
        mask |= (a & 0x01000000) ? m_table[24] : 0;
        mask |= (a & 0x02000000) ? m_table[25] : 0;
        mask |= (a & 0x04000000) ? m_table[26] : 0;
        mask |= (a & 0x08000000) ? m_table[27] : 0;
        mask |= (a & 0x10000000) ? m_table[28] : 0;
        mask |= (a & 0x20000000) ? m_table[29] : 0;
        mask |= (a & 0x40000000) ? m_table[30] : 0;
        mask |= (a & 0x80000000) ? m_table[31] : 0;
    }
    if (b & mask)
        out = 1;
    else
        out = 0;
    return out;
}
