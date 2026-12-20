// TARGET: 0x00ab9d30
// FUNCTION: 0x00ab9d30
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// NAME: hkLinearParametricCurve::vf08

#include <math.h>

struct Vec4 {
    float x, y, z, w;
};

static Vec4 g_up; // 0x01164210

struct hkLinearParametricCurve {
    virtual void m00() = 0;
    virtual void m04() = 0;
    virtual void m08() = 0;
    virtual void m0c() = 0;
    virtual void getTangent(float t, Vec4* out) = 0; // 0x10
    float pad04[3];
    Vec4 m_up; // 0x10

    void vf08(float t, Vec4* out);
};

void hkLinearParametricCurve::vf08(float t, Vec4* out) {
    Vec4 tan;
    getTangent(t, &tan);

    float dot = tan.y * g_up.y + tan.x * g_up.x + tan.z * g_up.z;
    if (dot >= 0.98) {
        float ax = (float)fabs(tan.x);
        float ay = (float)fabs(tan.y);
        float az = (float)fabs(tan.z);
        int minIdx = (ax <= ay) ? 1 : 0;
        float minVal = (ax <= ay) ? ax : ay;
        int otherIdx = 2;
        if (az < minVal) {
            otherIdx = (ay < ax) ? 1 : 0;
        }
        float c[3] = { ax, ay, az };
        float o[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
        o[minIdx] = c[otherIdx];
        o[otherIdx] = -c[minIdx];
        out->x = o[0];
        out->y = o[1];
        out->z = o[2];
        out->w = o[3];
    } else {
        out->x = tan.y * m_up.z - m_up.y * tan.z;
        out->y = m_up.x * tan.z - tan.x * m_up.z;
        out->z = m_up.y * tan.x - m_up.x * tan.y;
        out->w = 0.0f;
    }

    float lenSq = out->z * out->z + out->x * out->x + out->y * out->y;
    float inv = 0.0f;
    if (lenSq != 0.0f) {
        inv = (float)(1.0 / sqrt(lenSq));
    }
    out->x *= inv;
    out->y *= inv;
    out->z *= inv;
    out->w *= inv;
}
