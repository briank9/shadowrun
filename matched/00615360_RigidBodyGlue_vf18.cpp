// FUNCTION: 0x00615360
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c- /GS- /arch:SSE2
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

struct RigidBodyVtbl {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(const Vec4* v); // +0x3c
};

struct RigidBody {
    char m_pad[0xa0];
    RigidBodyVtbl m_a0;
    char m_pad2[0x180 - 0xa4];
    Vec4 m_scale; // +0x180
    void registerIfIdle(); // 0xac27d0
};

void __cdecl CopyWithZeroTail(Vec4* dst, const Vec4* src); // 0x609fd0

struct RigidBodyGlue {
    char m_pad[0x18];
    RigidBody* m_body;
    void vf18(const Vec4* v);
};

static inline void MulVec4(Vec4& out, const Vec4& a, const Vec4& b) {
    out.x = (float)((double)a.x * (double)b.x);
    out.y = (float)((double)a.y * (double)b.y);
    out.z = (float)((double)a.z * (double)b.z);
    out.w = (float)((double)a.w * (double)b.w);
}

void RigidBodyGlue::vf18(const Vec4* v) {
    RigidBody* body = m_body;
    Vec4 tmp;
    CopyWithZeroTail(&tmp, v);
    Vec4 out;
    out.x = body->m_scale.x;
    out.y = body->m_scale.y;
    out.z = body->m_scale.z;
    out.w = body->m_scale.w;
    out.x = (float)(tmp.x * (double)out.x);
    out.y = (float)(tmp.y * (double)out.y);
    out.z = (float)(tmp.z * (double)out.z);
    out.w = (float)(tmp.w * (double)out.w);
    body->registerIfIdle();
    body->m_a0.v15(&out);
    body->registerIfIdle();
}
