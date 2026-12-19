// FUNCTION: 0x00a675c0
// STATUS: PARTIAL
// FLAGS: /O2 /GS-

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkMatrix3 {
    hkVec4 c0, c1, c2;
};

class hkConvexVerticesShape {
public:
    char pad0[0x10];
    float m_radius;
    char pad1[0x2c];
    const hkMatrix3* m_rotatedVertices;
    char pad2[0x08];
    int m_numVertices;

    hkVec4* getOriginalVertices(hkVec4* out) const;
};

hkVec4* hkConvexVerticesShape::getOriginalVertices(hkVec4* out) const {
    const float* src = (const float*)m_rotatedVertices;
    hkVec4* dst = out;
    int count = m_numVertices - 1;
    if (count > 2) {
        unsigned int n = (unsigned int)m_numVertices >> 2;
        count -= n * 4;
        do {
            dst[0].x = src[0]; dst[0].y = src[4]; dst[0].z = src[8];  dst[0].w = m_radius;
            dst[1].x = src[1]; dst[1].y = src[5]; dst[1].z = src[9];  dst[1].w = m_radius;
            dst[2].x = src[2]; dst[2].y = src[6]; dst[2].z = src[10]; dst[2].w = m_radius;
            dst[3].x = src[3]; dst[3].y = src[7]; dst[3].z = src[11]; dst[3].w = m_radius;
            src += 12;
            dst += 4;
        } while (--n != 0);
    }
    if (count >= 0) {
        dst->x = src[0]; dst->y = src[4]; dst->z = src[8]; dst->w = m_radius;
        ++dst;
    }
    if (count > 0) {
        dst->x = src[1]; dst->y = src[5]; dst->z = src[9]; dst->w = m_radius;
        ++dst;
    }
    if (count > 1) {
        dst->x = src[2]; dst->y = src[6]; dst->z = src[10]; dst->w = m_radius;
    }
    return out;
}
