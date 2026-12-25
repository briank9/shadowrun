// STATUS: MATCH (gen_clusters: D06)
// DOES: [Physics] Frees memory of the Havok stack of the running thread: sets the top back to the given address; when that is the start of the block, a virtual function handles the change of block.
// hkThreadMemory setter: store the value at +0x20, and when it equals the field at +0x28 call virtual slot 6.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void setStackSize(int n);                  // slot 6 (+0x18)
    char pad[0x1c];
    int m_x;                                           // +0x20
    int pad24;
    int m_y;                                           // +0x28
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

// FUNCTION: 00620500
void Set(int v)
{
    hkThreadMemory& m = hkThreadMemory::getInstance();
    m.m_x = v;
    if (v == m.m_y) m.setStackSize(v);
}
