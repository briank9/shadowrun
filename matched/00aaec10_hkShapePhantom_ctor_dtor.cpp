// FUNCTION: 0x00aaec10
// STATUS: PARTIAL (26.9%)
extern void* g_shapePhantomVtbl;
struct Mat4 {
    void CopyFrom(const void* src);
    char pad[0x40];
};
struct hkWorldObject {
    void* m_vtbl;
    char pad4[0xc];
    char m_base[8];
    void* m_ptr;
    char pad1c[4];
    unsigned char m_offset;
    char pad21[0x37];
    hkWorldObject(void* p1, int type);
};
struct hkShapePhantom : public hkWorldObject {
    void* m_58;
    int m_5c;
    unsigned int m_60;
    void* m_64;
    int m_68;
    unsigned int m_6c;
    Mat4 m_mat;
    hkShapePhantom(void* p1, const void* p2);
};
hkShapePhantom::hkShapePhantom(void* p1, const void* p2)
    : hkWorldObject(p1, 2),
      m_58(0), m_5c(0), m_60(0x80000000u),
      m_64(0), m_68(0), m_6c(0x80000000u) {
    m_offset = (unsigned char)((char*)this - m_base);
    m_vtbl = &g_shapePhantomVtbl;
    m_ptr = &m_mat;
    m_mat.CopyFrom(p2);
}
