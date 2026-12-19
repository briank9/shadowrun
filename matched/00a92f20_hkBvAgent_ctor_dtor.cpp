// STATUS: 37.7%
// FLAGS: /O2 /Gy /arch:SSE2
// BATCH: fresh_0434
// FUNCTION: 00a92f20
struct hkRef_00a92f20 {
    virtual void v0();
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    hkRef_00a92f20() : m_referenceCount(1) {}
};
struct Shape_00a92f20 {
    int f0, f4, f8;
    int m_type;
    Shape_00a92f20* m_child;
};
struct CdBody_00a92f20 {
    Shape_00a92f20* m_shape;
    int m_shapeKey;
    void* m_motion;
    void* m_parent;
};
typedef void* (__cdecl *CreateFn_00a92f20)(const CdBody_00a92f20*, const CdBody_00a92f20*, const void*, void*);
struct Entry_00a92f20 {
    CreateFn_00a92f20 m_createFunc;
    int pad[4];
};
struct Disp_00a92f20 {
    unsigned char pad0[0x194];
    unsigned char m_alt[0x400];
    unsigned char m_norm[0x400];
    Entry_00a92f20 m_entries[1];
};
struct Env_00a92f20 {
    Disp_00a92f20* m_disp;
    int f4, f8, fc;
    unsigned char m_useNorm;
};
struct hkBvAgent_00a92f20 : hkRef_00a92f20 {
    void* m_mgr;
    void* m_childAgent;
    int m_10;
    hkBvAgent_00a92f20(const CdBody_00a92f20& a, const CdBody_00a92f20& b, const Env_00a92f20& env, void* mgr);
};
hkBvAgent_00a92f20::hkBvAgent_00a92f20(const CdBody_00a92f20& a, const CdBody_00a92f20& b, const Env_00a92f20& env, void* mgr)
    : m_mgr(mgr)
{
    CdBody_00a92f20 bodyA;
    bodyA.m_shapeKey = a.m_motion ? (int)a.m_motion : 0; // overridden below
    bodyA.m_motion = a.m_motion;
    bodyA.m_parent = (void*)&a;
    bodyA.m_shape = a.m_shape->m_child;
    bodyA.m_shapeKey = a.m_shapeKey;
    Disp_00a92f20* d = env.m_disp;
    const unsigned char* tbl = env.m_useNorm ? d->m_norm : d->m_alt;
    int idx = tbl[bodyA.m_shape->m_type * 0x20 + b.m_shape->m_type];
    m_childAgent = d->m_entries[idx].m_createFunc(&bodyA, &b, &env, mgr);
    m_10 = 0;
}
