// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells how much working memory a chain of ball joints needs: 3 solver results for each part, or none.
// NAME: hkBallSocketChainData_getRuntimeInfo
struct OutPair {
    int m_a;
    int m_b;
};
struct hkBallSocketChainData {
    unsigned char m_pad[0x1c];
    int m_count;
    void vf04(unsigned char flag, OutPair* out);
};
// FUNCTION: 00ac0180
void hkBallSocketChainData::vf04(unsigned char flag, OutPair* out) {
    if (flag != 0) {
        int n = m_count * 3;
        out->m_b = n;
        out->m_a = n * 8;
    } else {
        out->m_b = 0;
        out->m_a = 0;
    }
}
