// STATUS: MATCH
// DOES: [Physics] Tells how much working memory a chain of stiff springs needs: 8 bytes for each part, or none.
// NAME: hkStiffSpringChainData_getRuntimeInfo
struct Out { int size; int count; };
struct hkStiffSpringChainData {
    char pad[0x1c];
    int m_size;
    void vf04(bool flag, Out* out);
};
// FUNCTION: 00ab0ce0
void hkStiffSpringChainData::vf04(bool flag, Out* out) {
    if (flag) {
        int n = m_size;
        out->count = n;
        out->size = n << 3;
        return;
    }
    out->count = 0;
    out->size = 0;
}
