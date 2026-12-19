// STATUS: 12.8% partial
// FUNCTION: 00a424a0
// FLAGS: /O2 /Gy /EHs-c-

struct __declspec(align(16)) A424_Vec4 {
    float x, y, z, w;
};

struct __declspec(align(16)) A424_Quat {
    float x, y, z, w;
};

struct __declspec(align(16)) A424_QsTransform {
    A424_Vec4 m_translation;
    A424_Quat m_rotation;
    A424_Vec4 m_scale;
};

extern const A424_Vec4 g_a424_negHalf;
extern "C" void __fastcall Math_QuatToInverseMatrix_00a424a0(A424_QsTransform* dst, int edx, const A424_QsTransform* src);
extern "C" void __fastcall Quat_Multiply_00a424a0(A424_Quat* out, int edx, const A424_Quat* a, const A424_Quat* b);

static __forceinline A424_Vec4 a424_rotateVec(const A424_Quat& q, const A424_Vec4& v) {
    float qreal = q.w;
    float q2 = qreal * qreal;
    A424_Vec4 nh = g_a424_negHalf;
    A424_Vec4 w2;
    w2.x = q2 + nh.x;
    w2.y = q2 + nh.y;
    w2.z = q2 + nh.z;
    w2.w = q2 + nh.w;

    A424_Vec4 r;
    r.x = v.x * w2.x;
    r.y = v.y * w2.y;
    r.z = v.z * w2.z;
    r.w = v.w * w2.w;

    float d = q.x * v.x + q.y * v.y + q.z * v.z;
    r.x += q.x * d;
    r.y += q.y * d;
    r.z += q.z * d;
    r.w += q.w * d;

    float cx = q.y * v.z - q.z * v.y;
    float cy = q.z * v.x - q.x * v.z;
    float cz = q.x * v.y - q.y * v.x;
    r.x += cx * qreal;
    r.y += cy * qreal;
    r.z += cz * qreal;
    r.w += 0.0f * qreal;

    r.x = r.x + r.x;
    r.y = r.y + r.y;
    r.z = r.z + r.z;
    r.w = r.w + r.w;
    return r;
}

static __forceinline void a424_setMul(A424_QsTransform& out, const A424_QsTransform& a, const A424_QsTransform& b) {
    A424_Vec4 t = a424_rotateVec(a.m_rotation, b.m_translation);
    out.m_translation.x = t.x + a.m_translation.x;
    out.m_translation.y = t.y + a.m_translation.y;
    out.m_translation.z = t.z + a.m_translation.z;
    out.m_translation.w = t.w + a.m_translation.w;
    Quat_Multiply_00a424a0(&out.m_rotation, 0, &a.m_rotation, &b.m_rotation);
    out.m_scale.x = b.m_scale.x * a.m_scale.x;
    out.m_scale.y = b.m_scale.y * a.m_scale.y;
    out.m_scale.z = b.m_scale.z * a.m_scale.z;
    out.m_scale.w = b.m_scale.w * a.m_scale.w;
}

struct A424_RefFrame {
    virtual void vf00();
    virtual void vf01();
    virtual void getReferenceFrame(float t, A424_QsTransform& out) const;
    void getDeltaReferenceFrame(float time, float nextTime, int loops, A424_QsTransform& deltaOut) const;
    int m_pad[11];
    float m_duration;
};

void A424_RefFrame::getDeltaReferenceFrame(float time, float nextTime, int loops, A424_QsTransform& deltaOut) const {
    A424_QsTransform ref0;
    A424_QsTransform ref1;
    this->getReferenceFrame(time, ref0);
    this->getReferenceFrame(nextTime, ref1);
    if (loops != 0) {
        A424_QsTransform endRef;
        this->getReferenceFrame(this->m_duration, endRef);
        unsigned int absLoops = (unsigned int)(loops < 0 ? -loops : loops);
        for (unsigned int i = 0; i < absLoops; ++i) {
            A424_QsTransform tmp;
            if (loops < 0) {
                A424_QsTransform invEnd;
                Math_QuatToInverseMatrix_00a424a0(&invEnd, 0, &endRef);
                a424_setMul(tmp, invEnd, ref1);
            } else {
                a424_setMul(tmp, endRef, ref1);
            }
            ref1 = tmp;
        }
    }
    A424_QsTransform invRef0;
    Math_QuatToInverseMatrix_00a424a0(&invRef0, 0, &ref0);
    a424_setMul(deltaOut, invRef0, ref1);
}
