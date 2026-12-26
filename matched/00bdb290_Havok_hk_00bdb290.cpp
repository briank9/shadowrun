// STATUS: MATCH (for i < m_8+1 uncached bound)
// DOES: [Containers] Empties a search table with texts as keys; the memory stays.
// NAME: hkStringMap_Clear
// FUNCTION: 00bdb290
struct Havok_00bdb290 {
    int* m_arr;
    int m_4;
    int m_8;
    void Clear();
};
void Havok_00bdb290::Clear() {
    for (int i = 0; i < m_8 + 1; ++i) {
        m_arr[i] = -1;
    }
    m_4 = 0;
}
