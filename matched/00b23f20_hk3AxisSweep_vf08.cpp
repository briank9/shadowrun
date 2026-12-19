// FUNCTION: 0x00b23f20
// STATUS: 0.7% (draft partial; hk3AxisSweep vf08)
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkMemoryTlsIndex;

struct hk3AxisSweep {
    char pad[0x74];
    unsigned int m_count;
    void vf08();
};

void hk3AxisSweep::vf08() {
    unsigned int n = m_count;
    int* tls = (int*)TlsGetValue(g_hkMemoryTlsIndex);
    int base = tls[8];
    unsigned int need = (unsigned int)base + (n + 1) * 16;
    if ((unsigned int)tls[11] < need) {
        tls[8] = (int)need;
    }
}
