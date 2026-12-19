// STATUS: 82.4% (34/34B, bitfield shl/sar vs shr/movsx)
// FUNCTION: 00a65420
struct Obj1_00a65420 {
    unsigned char m_pad[0x0c];
    int m_idx;
};
struct Wrap1_00a65420 {
    Obj1_00a65420* m_obj;
};
struct Bitfield_00a65420 {
    unsigned int pad : 19;
    signed int bit : 1;
};
struct Obj2_00a65420 {
    unsigned char m_pad[0x110];
    Bitfield_00a65420 m_bits[1];
};
struct Wrap2_00a65420 {
    Obj2_00a65420* m_obj;
};
struct hkDefaultConvexListFilter {
    virtual int vf02(void* a, Wrap1_00a65420* p1, Wrap2_00a65420* p2) const;
};
int hkDefaultConvexListFilter::vf02(void* a, Wrap1_00a65420* p1, Wrap2_00a65420* p2) const {
    return p2->m_obj->m_bits[p1->m_obj->m_idx].bit & 1;
}
