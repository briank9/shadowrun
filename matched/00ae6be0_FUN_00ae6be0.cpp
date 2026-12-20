// STATUS: 6.5%
// FUNCTION: 0x00ae6be0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT

#include <math.h>

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    float dot3(const hkVector4& b) const { return x * b.x + y * b.y + z * b.z; }
    void setSub(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    void setCross(const hkVector4& a, const hkVector4& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
        w = 0.0f;
    }
    void normalize3() {
        float l2 = x * x + y * y + z * z;
        float inv = (l2 > 0.0f) ? (1.0f / (float)sqrt(l2)) : 0.0f;
        x *= inv; y *= inv; z *= inv; w *= inv;
    }
};

struct hkRotation {
    hkVector4 col0;
    hkVector4 col1;
    hkVector4 col2;
};

struct hkTransform {
    hkRotation rotation;
    hkVector4 translation;
};

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
};

struct hkSphereInput {
    const hkVector4* data;
    int size;
    int pad;
};

struct hkMemory {
    void* allocateChunk(int nbytes, int type);
    void deallocateChunk(void* p, int nbytes, int type);
};

extern "C" {
    hkMemory* __stdcall TlsGetValue(unsigned long idx);
    void __cdecl hkArray_reserve(void* arr, int elemSize);
    hkVector4* __cdecl hk_ae69f0(hkVector4* outSphere, hkSphereInput* in, const hkVector4* pts, float tol);
    bool __cdecl hk_ae44d0(const hkVector4* axis, float tol);
    extern unsigned long g_hkMemTlsIndex;
    extern float g_tol_fe9a28;
    extern float g_cornerEps_f1d658;
    extern double g_boxMargin_fea308;
    extern float g_angle_f0b03c;
}

static inline hkMemory* getHkMem() {
    return TlsGetValue(g_hkMemTlsIndex);
}

struct hkRotationOps {
    void setAxisAngle(float angle);
    void transformVec(const hkVector4* src, hkVector4* dst);
    void setInverse(const hkTransform* src);
    void transformPointInverse(const hkTransform* src, const hkVector4* pt);
};

namespace Havok {
    bool __cdecl FUN_00ae6be0(const hkArray<hkVector4>* pts, hkVector4* outHalfExtents, hkTransform* outTransform, float tol);
}

static inline void freeBuffers(hkArray<hkVector4>& onSphere, hkVector4* corners) {
    if (onSphere.m_capacityAndFlags >= 0) {
        int cap = onSphere.m_capacityAndFlags & 0x3FFFFFFF;
        getHkMem()->deallocateChunk(onSphere.m_data, cap << 4, 0x15);
    }
    getHkMem()->deallocateChunk(corners, 0x80, 0x15);
}

bool Havok::FUN_00ae6be0(const hkArray<hkVector4>* pts, hkVector4* outHalfExtents, hkTransform* outTransform, float tol) {
    hkVector4 sphere;
    hkSphereInput in;
    in.data = pts->m_data;
    in.size = pts->m_size;
    in.pad = 0x10;
    hkVector4* sp = hk_ae69f0(&sphere, &in, pts->m_data, g_tol_fe9a28);
    float cx = sp->x, cy = sp->y, cz = sp->z, cr = sp->w;

    hkVector4* corners = (hkVector4*)getHkMem()->allocateChunk(0x80, 0x15);
    hkArray<hkVector4> onSphere;
    onSphere.m_data = 0;
    onSphere.m_size = 0;
    onSphere.m_capacityAndFlags = (int)0x80000000;

    for (int i = 0; i < pts->m_size; ++i) {
        const hkVector4& p = pts->m_data[i];
        float dx = p.x - cx;
        float dy = p.y - cy;
        float dz = p.z - cz;
        float dist = (float)sqrt(dx * dx + dy * dy + dz * dz);
        if ((float)fabs(dist - cr) <= tol) {
            int cap = onSphere.m_capacityAndFlags & 0x3FFFFFFF;
            if (onSphere.m_size == cap) {
                hkArray_reserve(&onSphere, 0x10);
            }
            onSphere.m_data[onSphere.m_size++] = p;
        }
    }

    if (onSphere.m_size != 8) {
        freeBuffers(onSphere, corners);
        return false;
    }

    corners[0] = onSphere.m_data[0];
    corners[1] = onSphere.m_data[1];
    corners[2] = onSphere.m_data[2];
    corners[3] = onSphere.m_data[3];
    corners[4] = onSphere.m_data[4];
    corners[5] = onSphere.m_data[5];
    corners[6] = onSphere.m_data[6];
    corners[7] = onSphere.m_data[7];

    hkVector4 e0, e1;
    e0.setSub(corners[0], corners[1]);
    e1.setSub(corners[0], corners[2]);

    for (int i = 3; i < 8; ++i) {
        hkVector4 d;
        d.setSub(corners[0], corners[i]);
        float dDot0 = d.dot3(e0);
        float dDot1 = d.dot3(e1);
        float e01 = e0.dot3(e1);
        if (dDot0 < dDot1) {
            if (e01 < dDot0) {
                e1 = e0;
                e0 = d;
            }
        } else {
            if (e01 < dDot1) {
                e1 = d;
            }
        }
    }

    if (e0.dot3(e1) > g_tol_fe9a28) {
        freeBuffers(onSphere, corners);
        return false;
    }

    hkVector4 e2;
    e2.setCross(e0, e1);
    e2.normalize3();
    e0.normalize3();
    e1.normalize3();

    hkTransform xf;
    xf.rotation.col0 = e0;
    xf.rotation.col1 = e1;
    xf.rotation.col2 = e2;
    xf.translation.x = 0.0f;
    xf.translation.y = 0.0f;
    xf.translation.z = 0.0f;
    xf.translation.w = 0.0f;
    ((hkRotationOps*)&xf)->setAxisAngle(g_angle_f0b03c);

    for (int i = 0; i < 8; ++i) {
        hkVector4 tmp;
        ((hkRotationOps*)&corners[i])->transformVec((const hkVector4*)&xf, &tmp);
        corners[i] = tmp;
    }

    hkVector4 bmin = corners[0];
    hkVector4 bmax = corners[0];
    for (int i = 1; i < 8; ++i) {
        if (corners[i].x < bmin.x) bmin.x = corners[i].x;
        else if (corners[i].x > bmax.x) bmax.x = corners[i].x;
        if (corners[i].y < bmin.y) bmin.y = corners[i].y;
        else if (corners[i].y > bmax.y) bmax.y = corners[i].y;
        if (corners[i].z < bmin.z) bmin.z = corners[i].z;
        else if (corners[i].z > bmax.z) bmax.z = corners[i].z;
    }

    for (int i = 0; i < 8; ++i) {
        if ((float)fabs(corners[i].x - bmin.x) > g_cornerEps_f1d658 &&
            (float)fabs(corners[i].x - bmax.x) > g_cornerEps_f1d658) {
            freeBuffers(onSphere, corners);
            return false;
        }
        if ((float)fabs(corners[i].y - bmin.y) > g_cornerEps_f1d658 &&
            (float)fabs(corners[i].y - bmax.y) > g_cornerEps_f1d658) {
            freeBuffers(onSphere, corners);
            return false;
        }
        if ((float)fabs(corners[i].z - bmin.z) > g_cornerEps_f1d658 &&
            (float)fabs(corners[i].z - bmax.z) > g_cornerEps_f1d658) {
            freeBuffers(onSphere, corners);
            return false;
        }
    }

    outHalfExtents->x = (bmax.x - bmin.x) * 0.5f;
    outHalfExtents->y = (bmax.y - bmin.y) * 0.5f;
    outHalfExtents->z = (bmax.z - bmin.z) * 0.5f;
    outHalfExtents->w = 0.0f;

    hkVector4 center;
    center.x = (bmin.x + bmax.x) * 0.5f;
    center.y = (bmin.y + bmax.y) * 0.5f;
    center.z = (bmin.z + bmax.z) * 0.5f;
    center.w = 0.0f;

    hkTransform tmpXf = xf;
    tmpXf.translation = center;
    ((hkRotationOps*)outTransform)->setInverse(&tmpXf);

    bool valid = hk_ae44d0(&xf.rotation.col0, tol) &&
                 hk_ae44d0(&xf.rotation.col1, tol) &&
                 hk_ae44d0(&xf.rotation.col2, tol);
    if (valid) {
        hkVector4 ext;
        ((hkRotationOps*)&ext)->transformVec((const hkVector4*)outTransform, outHalfExtents);
        outHalfExtents->x = (float)fabs(ext.x);
        outHalfExtents->y = (float)fabs(ext.y);
        outHalfExtents->z = (float)fabs(ext.z);
        outHalfExtents->w = 0.0f;

        outTransform->rotation.col0.x = 1.0f;
        outTransform->rotation.col0.y = 0.0f;
        outTransform->rotation.col0.z = 0.0f;
        outTransform->rotation.col0.w = 0.0f;
        outTransform->rotation.col1.x = 0.0f;
        outTransform->rotation.col1.y = 1.0f;
        outTransform->rotation.col1.z = 0.0f;
        outTransform->rotation.col1.w = 0.0f;
        outTransform->rotation.col2.x = 0.0f;
        outTransform->rotation.col2.y = 0.0f;
        outTransform->rotation.col2.z = 1.0f;
        outTransform->rotation.col2.w = 0.0f;
    }

    ((hkRotationOps*)&tmpXf)->setInverse(outTransform);

    for (int i = 0; i < pts->m_size; ++i) {
        hkVector4 lp;
        ((hkRotationOps*)&lp)->transformPointInverse(&tmpXf, &pts->m_data[i]);
        if ((float)fabs(lp.x) > outHalfExtents->x * (float)g_boxMargin_fea308 ||
            (float)fabs(lp.y) > outHalfExtents->y * (float)g_boxMargin_fea308 ||
            (float)fabs(lp.z) > outHalfExtents->z * (float)g_boxMargin_fea308) {
            freeBuffers(onSphere, corners);
            return false;
        }
    }

    freeBuffers(onSphere, corners);
    return true;
}
