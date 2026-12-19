// FUNCTION: 00a95860
// NAME: Havok::hk_00a95860
// SIZE: 971
// COMPILER: RTM
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsTimer_0195b8f8;

struct hkCdBody {
    void* m_shape;
    unsigned int m_shapeKey;
    const float* m_motion;
    hkCdBody* m_parent;
};

struct hkAgent {
    virtual void vf0();
    virtual void process(hkCdBody* a, hkCdBody* b, int input, void** collector);
};

void hkAgent::process(hkCdBody* a, hkCdBody* b, int input, void** collector) {
    (void)TlsGetValue(g_tlsTimer_0195b8f8);
    (void)a; (void)b; (void)input; (void)collector;
}
