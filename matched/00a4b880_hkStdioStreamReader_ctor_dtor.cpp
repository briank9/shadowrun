// STATUS: MATCH (/O2 /Gy, BoolFlag member ctor)
// FUNCTION: 00a4b880
// FLAGS: /O2 /Gy
// DOES: [Core] Opens a file for reading and notes whether that worked.
// NAME: hkStdioStreamReader_ctor
extern "C" __declspec(dllimport) void* __cdecl fopen(const char*, const char*);
struct hkReferencedObject {
    virtual void dummy();
    unsigned short m_size;
    short m_ref;
    hkReferencedObject() : m_ref(1) {}
};
struct hkStreamReader : public hkReferencedObject {
    int m_handle;
    hkStreamReader() : m_handle(-1) {}
};
struct BoolFlag {
    bool v;
    BoolFlag() : v(true) {}
};
struct hkStdioStreamReader : public hkStreamReader {
    void* m_fp;
    BoolFlag m_isOpen;
    hkStdioStreamReader(const char* name);
    virtual void dummy();
};
hkStdioStreamReader::hkStdioStreamReader(const char* name) {
    m_fp = fopen(name, "rb");
    m_isOpen.v = (m_fp != 0);
}
