// STATUS: MATCH
// DOES: [Physics] Completes a chain of stiff springs loaded from a file: vtable, empty list and the bridge atom that points to itself.
// NAME: hkStiffSpringChainData_FinishLoaded_00ab0dd0
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern char g_vt_fe9058[];
struct Sub { int m0, m4, m8; void init(void* p); };
struct hkStiffSpringChainData {
    void* vt; short s4; short m_refCount; int m8; Sub m_sub; int m18, m1c, m20;
    hkStiffSpringChainData(void* p);
};
// FUNCTION: 00ab0dd0
hkStiffSpringChainData::hkStiffSpringChainData(void* p) {
    Sub* s = &m_sub;
    m_refCount = 1;
    vt = g_vt_fe9058;
    _ReadWriteBarrier();
    s->init((void*)s->m8);
    m18 = 0; m1c = 0; m20 = 0x80000000;
    s->init(this);
}
