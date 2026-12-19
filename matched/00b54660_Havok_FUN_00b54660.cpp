// STATUS: 29.2%
// FUNCTION: 0x00b54660
// FLAGS: /O2 /Gy
struct Vec4_b54660 { float x, y, z, w; };
struct Elem_b54660 { char pad[0x20]; Vec4_b54660 m_vec; char pad2[0x20]; };
struct Inner_b54660 { char pad[0x18]; Elem_b54660* m_elems; };
struct Pair_b54660 { Inner_b54660* m_inner; int m_idx; };
struct Range_b54660 { int m_start; int m_count; int m_pad; };
struct Havok_b54660 {
    int m_0, m_4;
    Range_b54660* m_ranges;
    int m_c, m_10;
    Pair_b54660* m_pairs;
    void setVec(int rangeIdx, const Vec4_b54660* v);
};
void Havok_b54660::setVec(int rangeIdx, const Vec4_b54660* v) {
    Range_b54660* r = &m_ranges[rangeIdx];
    for (int i = 0; i < r->m_count; i++) {
        Pair_b54660* p = &m_pairs[r->m_start + i];
        p->m_inner->m_elems[p->m_idx].m_vec = *v;
    }
}
