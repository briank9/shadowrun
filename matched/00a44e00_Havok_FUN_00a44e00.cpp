// STATUS: MATCH 100.0% (77/77b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00a44e00
// FLAGS: /O2 /Gy
// DOES: [Animation] Before a bone is moved in model space: brings the model positions of its children up to date and marks their positions relative to it as out of date.
// NAME: hkaPose::makeChildrenLocalStale
struct Inner_a44e00 {
    int m_0;
    short* m_parents;
    int m_8, m_c;
    int m_count;
};
struct Havok_a44e00 {
    Inner_a44e00* m_0;
    char pad[0x18];
    unsigned char* m_flags;
    char pad2[0x9];
    unsigned char m_dirty;
    void fn_a43420(int idx);
    void remove(int idx);
};
void Havok_a44e00::remove(int idx) {
    int n = m_0->m_count;
    for (int i = idx + 1; i < n; i++) {
        if (m_0->m_parents[i] == idx) {
            if (m_flags[i] & 2) {
                fn_a43420(i);
            }
            m_flags[i] = 1;
            m_dirty = 0;
        }
    }
}
