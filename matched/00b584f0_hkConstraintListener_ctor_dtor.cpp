// FUNCTION: 0x00b584f0
// STATUS: MATCH (100.0%)
// DOES: [Physics] Destroys the filter for joined bodies and gives the other filter it uses back.
// NAME: hkConstrainedSystemFilter_dtorBody
extern void* g_v0;
extern void* g_v2;
extern void* g_v3;
extern void* g_v4;
extern void* g_v5;
extern void* g_v12;
extern void* g_v12_end;
struct hkRefObj {
    virtual void scalar_dtor(int flags);
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};
struct hkBase {
    void* v0;
    void base_dtor();
};
struct hkConstrainedSystemFilter : public hkBase {
    int pad4;
    void* v2;
    void* v3;
    void* v4;
    void* v5;
    int pad18[6];
    void* v12;
    hkRefObj* m_obj;
    void dtor();
};
void hkConstrainedSystemFilter::dtor() {
    v0 = &g_v0;
    v2 = &g_v2;
    v3 = &g_v3;
    v4 = &g_v4;
    v5 = &g_v5;
    v12 = &g_v12;
    hkRefObj* p = m_obj;
    if (p && p->m_memSizeAndFlags != 0) {
        p->m_referenceCount--;
        if (p->m_referenceCount == 0) {
            p->scalar_dtor(1);
        }
    }
    v12 = &g_v12_end;
    base_dtor();
}
