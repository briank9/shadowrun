// STATUS: MATCH
// DOES: [Physics] Destroys the usual steering and frees its list of wheels.
// NAME: hkVehicleDefaultSteering_dtorBody
struct MemMgr {
    void deallocateChunk(void* p, int size, int cls);
};
extern unsigned long g_tlsSlot;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern char g_vt_f2011c[];
struct Obj {
    void* vt;
    char pad[0xc];
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    void dtor();
};
// FUNCTION: 00b6e3f0
void Obj::dtor() {
    if ((m_capacityAndFlags & 0x80000000) == 0) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        MemMgr* mgr = (MemMgr*)TlsGetValue(g_tlsSlot);
        mgr->deallocateChunk(m_data, cap, 0x15);
    }
    vt = g_vt_f2011c;
}
