// STATUS: PARTIAL (8.3%)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
#include <math.h>

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkQuaternion;

struct __declspec(align(16)) hkMatrix3 {
    hkVector4 col0, col1, col2;
    void Step(float s);                                // 0xb417e0
    void Inv();                                        // 0xb41300
    void Mul(const hkMatrix3& b);                      // 0xb41b20
    void Blend(float s, const hkMatrix3& b);           // 0xb41390
    bool* Eq(bool* res, const hkMatrix3& b, float eps) const; // 0xb41490
    void QuatToMat3(hkMatrix3* out) const;             // 0xb42520
    void MulMat(const hkMatrix3& a, const hkMatrix3& b); // 0xb41d70
};

struct hkTransform {
    hkMatrix3 rot;
    hkVector4 pos;
    void SetFromMat4(const float* m); // 0xb3cc90
};

struct hkQuaternion {
    hkVector4 vec;
    void SetFromRotation(const hkMatrix3& m); // 0xb3d6e0
    void Normalize();                         // 0x61bf20
};

struct Decomposition {
    hkVector4 m_translation;
    hkQuaternion m_rotation;
    hkVector4 m_scale;
    bool m_hasScale;
    bool m_hasSkew;
    bool m_flips;
    char pad33[0x40 - 0x33];
    hkMatrix3 m_scaleAndSkew;
    hkMatrix3 m_skew;
    hkMatrix3 m_basis;
};

extern float g_0f30dc4;
extern float g_0f1af88;
extern float g_0f1d658;
extern double g_0f11ba8;
extern hkMatrix3 g_identity;

// FUNCTION: 00b42930
void Havok_FUN_00b42930(const float* matrixIn, Decomposition* out) {
    hkTransform tr;
    tr.SetFromMat4(matrixIn);
    out->m_translation = tr.pos;

    hkMatrix3 r = tr.rot;
    for (int i = 0; i < 30; ++i) {
        hkMatrix3 prev = r;
        hkMatrix3 inv = r;
        prev.Step(g_0f30dc4);
        inv.Inv();
        hkMatrix3 prod;
        prod.Mul(inv);
        r.Blend(g_0f1af88, prod);
        bool eq = false;
        if (*r.Eq(&eq, prev, g_0f1d658)) {
            break;
        }
    }

    out->m_basis = r;
    hkVector4 c0 = out->m_basis.col0;
    float l0 = c0.x * c0.x + c0.y * c0.y + c0.z * c0.z;
    float inv0 = (l0 > 0.0f) ? (1.0f / (float)sqrt(l0)) : 0.0f;
    c0.x *= inv0; c0.y *= inv0; c0.z *= inv0; c0.w *= inv0;

    hkVector4 c1 = out->m_basis.col1;
    float l1 = c1.x * c1.x + c1.y * c1.y + c1.z * c1.z;
    float inv1 = (l1 > 0.0f) ? (1.0f / (float)sqrt(l1)) : 0.0f;
    c1.x *= inv1; c1.y *= inv1; c1.z *= inv1; c1.w *= inv1;

    hkVector4 c2 = out->m_basis.col2;
    float l2 = c2.x * c2.x + c2.y * c2.y + c2.z * c2.z;
    float inv2 = (l2 > 0.0f) ? (1.0f / (float)sqrt(l2)) : 0.0f;
    c2.x *= inv2; c2.y *= inv2; c2.z *= inv2; c2.w *= inv2;

    hkVector4 cross;
    cross.x = c1.y * c2.z - c1.z * c2.y;
    cross.y = c1.z * c2.x - c1.x * c2.z;
    cross.z = c1.x * c2.y - c1.y * c2.x;
    float det = cross.x * c0.x + cross.y * c0.y + cross.z * c0.z;

    bool flips = false;
    if (det <= 0.0f) {
        flips = true;
        c0.x = (float)(c0.x * g_0f11ba8);
        c0.y = (float)(c0.y * g_0f11ba8);
        c0.z = (float)(c0.z * g_0f11ba8);
        c0.w = (float)(c0.w * g_0f11ba8);
    }
    out->m_flips = flips;

    hkMatrix3 basis;
    basis.col0 = c0;
    basis.col1 = c1;
    basis.col2 = c2;
    hkQuaternion q;
    q.SetFromRotation(basis);
    out->m_rotation = q;
    out->m_rotation.Normalize();

    hkMatrix3 negR;
    negR.col0.x = -out->m_rotation.vec.x;
    negR.col0.y = -out->m_rotation.vec.y;
    negR.col0.z = -out->m_rotation.vec.z;
    negR.col0.w = out->m_rotation.vec.w;

    hkMatrix3 invRot;
    negR.QuatToMat3(&invRot);
    out->m_scaleAndSkew.MulMat(invRot, tr.rot);

    out->m_scale.x = out->m_scaleAndSkew.col0.x;
    out->m_scale.y = out->m_scaleAndSkew.col1.y;
    out->m_scale.z = out->m_scaleAndSkew.col2.z;
    out->m_scale.w = 0.0f;

    float dx = (float)fabs(out->m_scale.x - 1.0f);
    float dy = (float)fabs(out->m_scale.y - 1.0f);
    float dz = (float)fabs(out->m_scale.z - 1.0f);
    float dw = (float)fabs(out->m_scale.w - 1.0f);
    int mask = 0;
    if (dx <= g_0f1d658) mask |= 8;
    if (dy <= g_0f1d658) mask |= 4;
    if (dz <= g_0f1d658) mask |= 2;
    if (dw <= g_0f1d658) mask |= 1;
    out->m_hasScale = ((mask & 0xe) != 0xe);

    hkMatrix3 invScale;
    invScale.col0.x = 1.0f / out->m_scale.x; invScale.col0.y = 0.0f; invScale.col0.z = 0.0f; invScale.col0.w = 0.0f;
    invScale.col1.x = 0.0f; invScale.col1.y = 1.0f / out->m_scale.y; invScale.col1.z = 0.0f; invScale.col1.w = 0.0f;
    invScale.col2.x = 0.0f; invScale.col2.y = 0.0f; invScale.col2.z = 1.0f / out->m_scale.z; invScale.col2.w = 0.0f;
    out->m_skew.MulMat(invScale, out->m_scaleAndSkew);

    bool eqId = false;
    out->m_hasSkew = !(*out->m_skew.Eq(&eqId, g_identity, g_0f1d658));
}
