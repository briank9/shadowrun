// STATUS: MATCH (mode 1/2 fallback string or m_str)
// DOES: [Files] Returns the Havok version of a loaded file as text; old files without one are 3.0.0 or 3.1.0 by their number.
// NAME: hkBinaryPackfileReader_getContentsVersion
// FUNCTION: 00b46e50
extern const char g_00febf40[];
extern const char g_00febf34[];
struct Inner_00b46e50 {
    unsigned char pad[0x0c];
    int m_mode;
    unsigned char pad2[0x18];
    char m_str[1];
};
struct hkBinaryPackfileReader {
    virtual const char* vf08() const;
    unsigned char pad[0x14];
    Inner_00b46e50* m_in;
};
const char* hkBinaryPackfileReader::vf08() const {
    if (m_in->m_str[0] != -1) {
        return m_in->m_str;
    }
    if (m_in->m_mode == 1) {
        return g_00febf40;
    }
    if (m_in->m_mode == 2) {
        return g_00febf34;
    }
    return 0;
}
