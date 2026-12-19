// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
struct Filter {
    char pad[0x30];
    unsigned char m_flag;
    char pad31[3];
    unsigned int m_masks[32];
    void add(unsigned int a, unsigned int b);
};
// FUNCTION: 00b579b0
void Filter::add(unsigned int a, unsigned int b) {
    if (a == 0 && b == 0) {
        m_flag = 1;
        return;
    }
    for (int i = 0; i < 32; ++i) {
        unsigned int bit = 1u << i;
        if (a & bit) m_masks[i] |= b;
        if (b & bit) m_masks[i] |= a;
    }
}
