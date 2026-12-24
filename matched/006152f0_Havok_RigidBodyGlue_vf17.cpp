// FUNCTION: 0x006152f0
// STATUS: MATCH (100.0%)
// DOES: [Physics] Sets speed and spin of a rigid body.
// NAME: Havok::RigidBodyGlue::SetVelocities
struct Vec4 {
    float x, y, z, w;
};
extern void __cdecl CopyZeroTail(Vec4* dst, const void* src);
struct Inner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void vf15(const Vec4* v);
    virtual void vf16(const Vec4* v);
};
struct Body {
    char pad[0xa0];
    Inner m_inner;
    void Lock();
};
struct Glue {
    char pad[0x18];
    Body* m_body;
    void vf17(const void* a, const void* b);
};

void Glue::vf17(const void* a, const void* b) {
    Body* body = m_body;
    __declspec(align(16)) Vec4 va;
    __declspec(align(16)) Vec4 vb;
    CopyZeroTail(&va, a);
    CopyZeroTail(&vb, b);
    body->Lock();
    body->m_inner.vf15(&va);
    body->Lock();
    body->m_inner.vf16(&vb);
    body->Lock();
}
