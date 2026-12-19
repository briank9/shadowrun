// STATUS: pending
// FUNCTION: 00aad700
struct hkSimpleShapePhantom {
    char pad00[0x130];
    int* m_data;
    int m_size;
    void vf07(bool& out, int target);
};
void hkSimpleShapePhantom::vf07(bool& out, int target) {
    for (int i = 0; i < m_size; ++i) {
        if (m_data[i] == target) {
            out = true;
            return;
        }
    }
    out = false;
}
