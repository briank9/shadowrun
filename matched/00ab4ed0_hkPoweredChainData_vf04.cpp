// STATUS: 43.8% (calc order)
// FUNCTION: 00ab4ed0
struct hkPoweredChainData {
    int pad0[7];
    int m_1c;
    void vf04(int a, int* out);
};
void hkPoweredChainData::vf04(int, int* out) {
    int n = m_1c;
    out[1] = n * 6;
    out[0] = ((n + 3) & ~3) + (n * 6 + n * 2) * 8;
}
