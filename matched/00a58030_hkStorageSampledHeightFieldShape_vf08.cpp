// FUNCTION: 00a58030
// FLAGS: /O2 /Ob2
#include <math.h>

struct __declspec(align(16)) A580_Vec4 {
    float x, y, z, w;
};

struct A580_Input {
    A580_Vec4* spheres;
    int count;
};

struct hkStorageSampledHeightFieldShape {
    char pad00[0x10];
    int m_xRes;
    int m_zRes;
    char pad18[0x0c];
    float m_scaleY;
    char pad28[0x08];
    float m_invScaleX;
    float m_invScaleY;
    float m_invScaleZ;
    float m_invScaleW;
    float m_offsetX;
    float m_offsetY;
    float m_offsetZ;
    float m_offsetW;
    char pad50[0x10];
    float* m_data;
    char pad64[0x08];
    unsigned char m_useFlip;

    void __thiscall vf08(A580_Input* in, A580_Vec4* out);
};

static inline int fastFloor(float x) {
    float f = x + (float)196608.0;
    return ((*(const int*)&f) >> 6) & 0xffff;
}

void __thiscall hkStorageSampledHeightFieldShape::vf08(A580_Input* in, A580_Vec4* out) {
    A580_Vec4* sp = in->spheres;
    int n = in->count - 1;
    if (n < 0) return;

    do {
        out->x = 0.0f;
        out->y = 1.0f;
        out->z = 0.0f;
        out->w = 3.402823466e+38f;

        A580_Vec4 scaled;
        scaled.x = sp->x * m_invScaleX;
        scaled.y = m_invScaleY * sp->y;
        scaled.z = m_invScaleZ * sp->z;

        int ix = fastFloor((sp->x + m_offsetX) * m_invScaleX);
        int iz = fastFloor((m_offsetZ + sp->z) * m_invScaleZ);

        if (ix < m_xRes - 1 && iz < m_zRes - 1) {
            float fx = scaled.x - (float)ix;
            float fz = scaled.z - (float)iz;
            int idx = iz * m_xRes + ix;
            float h, dx, dz;
            if (m_useFlip) {
                float h00 = m_data[idx];
                float h11 = m_data[(iz + 1) * m_xRes + ix + 1];
                if (fx <= fz) {
                    float h01 = m_data[(iz + 1) * m_xRes + ix];
                    dx = h11 - h01;
                    dz = h01 - h00;
                } else {
                    float h10 = m_data[idx + 1];
                    dx = h10 - h00;
                    dz = h11 - h10;
                }
                h = dz * fz + h00 + dx * fx;
            } else {
                float h10 = m_data[idx + 1];
                float h01 = m_data[(iz + 1) * m_xRes + ix];
                if (fx + fz <= 1.0f) {
                    float h00 = m_data[idx];
                    dx = h10 - h00;
                    dz = h01 - h00;
                    h = dz * fz + h00 + dx * fx;
                } else {
                    float h11 = m_data[(iz + 1) * m_xRes + ix + 1];
                    dx = h11 - h01;
                    dz = h11 - h10;
                    h = dz * fz + h10 + dx * (fx - 1.0f);
                }
            }
            out->x = -dx;
            out->z = -dz;
            out->x = m_invScaleX * out->x;
            out->y = m_invScaleY * out->y;
            out->z = m_invScaleZ * out->z;
            out->w = m_invScaleW * out->w;
            float lenSq = out->x * out->x + out->y * out->y + out->z * out->z;
            float invLen = (lenSq > 0.0f) ? (1.0f / sqrtf(lenSq)) : 0.0f;
            out->x *= invLen;
            out->y *= invLen;
            out->z *= invLen;
            out->w *= invLen;
            out->w = (scaled.y - h) * m_scaleY - sp->w;
        }

        sp++;
        out++;
        n--;
    } while (n >= 0);
}
