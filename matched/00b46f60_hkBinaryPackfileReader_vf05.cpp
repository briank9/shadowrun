// STATUS: MATCH (if m_obj return m_38 else vf0C(m_20, m_24))
// DOES: [Files] Returns the class name of the main object of a Havok file.
// NAME: hkBinaryPackfileReader_getContentsClassName
// FUNCTION: 00b46f60
struct Inner_00b46f60 {
    unsigned char pad[0x20];
    int m_20;
    int m_24;
};
struct Obj_00b46f60 {
    unsigned char pad[0x38];
    void* m_38;
};
struct hkBinaryPackfileReader {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04();
    virtual void* vf05();
    virtual void vf06(); virtual void vf07(); virtual void vf08(); virtual void vf09();
    virtual void vf0A(); virtual void vf0B();
    virtual void* vf0C(int a, int b);
    unsigned char pad[0x14];
    Inner_00b46f60* m_in;
    unsigned char pad2[0x58];
    Obj_00b46f60* m_obj;
};
void* hkBinaryPackfileReader::vf05() {
    if (m_obj) {
        return m_obj->m_38;
    }
    int a = m_in->m_20;
    int b = m_in->m_24;
    if (a >= 0 && b >= 0) {
        return vf0C(a, b);
    }
    return 0;
}
