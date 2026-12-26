// STATUS: MATCH
// DOES: [Physics] Destroys a chain of ball joints and frees its list.
// NAME: hkBallSocketChainData_dtor
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct MemMgr {
    void deallocateChunk(void* p, int size, int cls);
};
extern unsigned long g_tlsSlot;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern char g_vt_fe97bc[];
extern char g_vt_f2011c[];
struct Obj {
    void* vt;
    char pad[0x14];
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    void dtor();
};
// FUNCTION: 00ac02c0
void Obj::dtor() {
    vt = g_vt_fe97bc;
    _ReadWriteBarrier();
    if ((m_capacityAndFlags & 0x80000000) == 0) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        MemMgr* mgr = (MemMgr*)TlsGetValue(g_tlsSlot);
        mgr->deallocateChunk(m_data, cap * 32, 0x15);
    }
    vt = g_vt_f2011c;
}
