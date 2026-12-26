// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an equalizer effect with memory from the given allocator, or returns null.
// NAME: Wwise::EQ_Create_009f6320
// FUNCTION: 0x009f6320

struct IAlloc_009f6320 { virtual void* Malloc(unsigned int sz); };
struct Plugin_009f6320 {
    virtual void v0();
    int m_f4;
    char pad[0x48];
    int m_50, m_54, m_58, m_5c;
    int pad2[12];
    Plugin_009f6320() : m_f4(0), m_50(0), m_54(0), m_58(0), m_5c(0) {}
    void* operator new(unsigned int, void* p) { return p; }
};
Plugin_009f6320* __cdecl CreatePlugin_009f6320(IAlloc_009f6320* pAlloc) {
    void* p = pAlloc->Malloc(sizeof(Plugin_009f6320));
    if (p) return new (p) Plugin_009f6320();
    return 0;
}
