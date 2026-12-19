// FUNCTION: 0x00a677c0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkFourVectors {
    hkVec4 x;
    hkVec4 y;
    hkVec4 z;
};

struct hkConvexVerticesShape {
    char pad00[0x40];
    hkFourVectors* m_rotatedVertices; // 0x40
    int m_numVerticesGroups;          // 0x44

    virtual void vf00();
    void __stdcall getSupportingVertex(const hkVec4& dir, hkVec4& out);
};

void __stdcall hkConvexVerticesShape::getSupportingVertex(const hkVec4& dir, hkVec4& out) {
    float max0 = -3.402823466e+38f;
    float max1 = max0;
    float max2 = max0;
    float max3 = max0;
    int total = m_numVerticesGroups * 4;
    const hkFourVectors* p = m_rotatedVertices;
    unsigned int bestIdx = 0;

    if (total > 0) {
        float dx = dir.x;
        float dy = dir.y;
        float dz = dir.z;
        for (int i = 3; i - 3 < total; i += 4, ++p) {
            float d0 = p->x.x * dx + p->y.x * dy + p->z.x * dz;
            float d1 = p->x.y * dx + p->y.y * dy + p->z.y * dz;
            float d2 = p->x.z * dx + p->y.z * dy + p->z.z * dz;
            float d3 = p->x.w * dx + p->y.w * dy + p->z.w * dz;
            unsigned int m0 = (d0 > max0) ? 8u : 0u;
            unsigned int m1 = (d1 > max1) ? 4u : 0u;
            unsigned int m2 = (d2 > max2) ? 2u : 0u;
            unsigned int m3 = (d3 > max3) ? 1u : 0u;
            unsigned int mask = m0 | m1 | m2 | m3;
            if (mask != 0) {
                float bestVal;
                switch (mask) {
                case 8: bestIdx = i - 3; bestVal = d0; break;
                case 4: bestIdx = i - 2; bestVal = d1; break;
                case 2: bestIdx = i - 1; bestVal = d2; break;
                case 1: bestIdx = i;     bestVal = d3; break;
                case 7:
                    if (d1 > d2) {
                        if (d1 > d3) { bestIdx = i - 2; bestVal = d1; }
                        else { bestIdx = i; bestVal = d3; }
                    } else {
                        if (d2 > d3) { bestIdx = i - 1; bestVal = d2; }
                        else { bestIdx = i; bestVal = d3; }
                    }
                    break;
                case 11:
                    if (d0 > d2) {
                        if (d0 > d3) { bestIdx = i - 3; bestVal = d0; }
                        else { bestIdx = i; bestVal = d3; }
                    } else {
                        if (d2 > d3) { bestIdx = i - 1; bestVal = d2; }
                        else { bestIdx = i; bestVal = d3; }
                    }
                    break;
                default:
                    if (d0 > d1) {
                        if (d0 > d2) {
                            if (d0 > d3) { bestIdx = i - 3; bestVal = d0; }
                            else { bestIdx = i; bestVal = d3; }
                        } else {
                            if (d2 > d3) { bestIdx = i - 1; bestVal = d2; }
                            else { bestIdx = i; bestVal = d3; }
                        }
                    } else {
                        if (d1 > d2) {
                            if (d1 > d3) { bestIdx = i - 2; bestVal = d1; }
                            else { bestIdx = i; bestVal = d3; }
                        } else {
                            if (d2 > d3) { bestIdx = i - 1; bestVal = d2; }
                            else { bestIdx = i; bestVal = d3; }
                        }
                    }
                    break;
                }
                max0 = max1 = max2 = max3 = bestVal;
            }
        }
    }

    const hkFourVectors& grp = m_rotatedVertices[bestIdx >> 2];
    unsigned int lane = bestIdx & 3u;
    out.x = ((const float*)&grp.x)[lane];
    out.y = ((const float*)&grp.y)[lane];
    out.z = ((const float*)&grp.z)[lane];
    *(unsigned int*)&out.w = bestIdx | 0x3f000000u;
}
