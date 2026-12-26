// FUNCTION: 0x00b57c90
// STATUS: MATCH (100.0%)
// DOES: [Physics] Tells whether two bodies may touch: no when one of them is in the list.
// NAME: hkDisableEntityCollisionFilter_isCollisionEnabled
struct hkDisableEntityCollisionFilter {
    char pad[0x2c];
    int* m_data;
    int m_size;
    unsigned char* vf01(unsigned char* out, int a, int b);
};
unsigned char* hkDisableEntityCollisionFilter::vf01(unsigned char* out, int a, int b) {
    for (int i = 0; i < m_size; i++) {
        int x = m_data[i] + 0x10;
        if (x == a || x == b) {
            *out = 0;
            return out;
        }
    }
    *out = 1;
    return out;
}
