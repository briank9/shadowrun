// STATUS: 84.3% (51/51 bytes) agent=g7 - exact size; last 3 insns eax/ecx swap
// FUNCTION: 0x00a5b8e0
// FLAGS: /O2 /Gy
struct IntArray_a5b8e0 {
    int* m_data;
    int m_size;
    inline int indexOf(int val) const {
        for (int i = 0; i < m_size; i++) {
            if (m_data[i] == val) return i;
        }
        return -1;
    }
};
struct hkRemoveTerminalsMoppModifier {
    char pad[0x10];
    IntArray_a5b8e0* m_arr;
    void vf01(bool* out, int val, int unused);
};
void hkRemoveTerminalsMoppModifier::vf01(bool* out, int val, int unused) {
    *out = (m_arr->indexOf(val) >= 0);
}
