// FUNCTION: 0x00615360
// STATUS: MATCH
// NAME: Havok::RigidBodyGlue::ScaleVelocity
// DOES: [Physics] Scales the speed of a rigid body for each axis by a given vector and activates the body.
// FLAGS: /O2 /Gy /EHs-c- /GS- /arch:SSE2
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    float& operator()(int i) { return (&x)[i]; }
    const float& operator()(int i) const { return (&x)[i]; }
    void mul4(const Vec4& v)
    {
        (*this)(0) *= v(0);
        (*this)(1) *= v(1);
        (*this)(2) *= v(2);
        (*this)(3) *= v(3);
    }
    Vec4 operator*(const Vec4& v) const { Vec4 r = *this; r.mul4(v); return r; }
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

void RigidBodyGlue::vf18(const Vec4* v) {
    RigidBody* body = m_body;
    Vec4 tmp;
    CopyWithZeroTail(&tmp, v);
    Vec4 out = body->m_scale * tmp;
    body->registerIfIdle();
    body->m_a0.v15(&out);
    body->registerIfIdle();
}
