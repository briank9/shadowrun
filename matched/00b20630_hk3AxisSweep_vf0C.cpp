// FUNCTION: 00b20630
// NAME: hk3AxisSweep::vf0C
// SIZE: 1710
// COMPILER: RTM
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tls_0195b754;

struct hk3AxisSweep {
    char pad[0x74];
    int m_numBpInt;
    void vf0C(float* aabb, int* out);
};

void hk3AxisSweep::vf0C(float* aabb, int* out) {
    int n = m_numBpInt;
    unsigned int* tls = (unsigned int*)TlsGetValue(g_tls_0195b754);
    unsigned int bytes = ((unsigned int)(n >> 5) * 4 + 0x30u) & 0xfffffff0u;
    unsigned int cur = tls[8];
    unsigned int next = cur + bytes;
    unsigned int* buf = (unsigned int*)cur;
    if (tls[11] < next) {
        typedef void* (__thiscall *AllocFn)(void*, unsigned int);
        buf = (unsigned int*)((*(AllocFn**)tls)[5])(tls, bytes);
    } else {
        tls[8] = next;
    }
    (void)aabb;
    (void)out;
    (void)buf;
}
