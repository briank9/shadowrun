// STATUS: MATCH
// FUNCTION: 00adeb90
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Copies all points and properties of a contact to another block.
// NAME: hkContactAtom_CopyContents
struct Info { int i[8]; };
struct hkVector4 { float x,y,z,w; __forceinline void operator=(const hkVector4& v) { x=v.x; y=v.y; z=v.z; w=v.w; } };
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; 
  };
struct Props { int i[5]; };
struct Atom {
    char pad_0[0x4];
    unsigned short m_count;
    unsigned short m_cap;
    char pad_8[0x8];
    Info m_info;
    hkContactPoint* points() const { return (hkContactPoint*)(this + 1); }
    Props* props() const { return (Props*)((char*)points() + sizeof(hkContactPoint) * m_cap); }
};
void hk_00adeb90(Atom& dst, const Atom& src) {
    dst.m_info = src.m_info;
    dst.m_count = src.m_count;
    hkContactPoint* di = dst.points();
    Props* dt = dst.props();
    hkContactPoint* si = src.points();
    Props* st = src.props();
    for (int i = 0; i < src.m_count; i++) {
        *di++ = *si++; *dt++ = *st++;
    }
}
