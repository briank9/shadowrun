// STATUS: PARTIAL (3.7%)
// FUNCTION: 0x00b21010
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

struct bpEndPoint {
    unsigned short m_value;
    unsigned short m_nodeIndex;
};

struct bpNode {
    unsigned short m_min[3];   // +0x00 (y=0, z=1)
    unsigned short m_max[3];   // +0x06 (y=2, z=3)
    unsigned int m_handle;     // +0x0c
};

struct bpNodeReal {
    unsigned short m_minY;     // +0x00
    unsigned short m_minZ;     // +0x02
    unsigned short m_maxY;     // +0x04
    unsigned short m_maxZ;     // +0x06
    unsigned short m_minX;     // +0x08
    unsigned short m_maxX;     // +0x0a
    unsigned int m_handle;     // +0x0c
};

struct hkArrayPair {
    unsigned int* m_data;
    int m_size;
    unsigned int m_capAndFlags;
};

extern const hkVector4 g_clampMax;
extern void Buffer_GrowDoubleCopy(hkArrayPair* arr, int elemSize);

struct hk3AxisSweep {
    char pad00[0x40];
    hkVector4 m_offsetLow;     // +0x40
    hkVector4 m_offsetHigh;    // +0x50
    hkVector4 m_scale;         // +0x60
    bpNodeReal* m_nodes;       // +0x70
    char pad74[8];
    bpEndPoint* m_markersX;    // +0x7c
    char pad80[8];
    bpEndPoint* m_markersY;    // +0x88
    char pad8c[8];
    bpEndPoint* m_markersZ;    // +0x94

    void hk_00b1f890(int nodeIdx, bpNodeReal* other, hkArrayPair* out);
    void hk_00b1f920(int nodeIdx, bpNodeReal* other, hkArrayPair* out);
    void updateAabbs(unsigned int** handles, hkAabb* aabbs, int num, hkArrayPair* newPairs, hkArrayPair* delPairs);
};

static inline void pushPair(hkArrayPair* arr, unsigned int hA, unsigned int hB) {
    if ((unsigned int)arr->m_size == (arr->m_capAndFlags & 0x3fffffffu)) {
        Buffer_GrowDoubleCopy(arr, 8);
    }
    unsigned int* p = arr->m_data + arr->m_size * 2;
    arr->m_size++;
    p[0] = hA;
    p[1] = hB;
}

static inline bool overlapYZ(const bpNodeReal* a, const bpNodeReal* b) {
    return (((b->m_maxY - a->m_minY) | (a->m_maxY - b->m_minY) |
             (a->m_maxZ - b->m_minZ) | (b->m_maxZ - a->m_minZ)) & 0x8000) == 0;
}

static inline bool overlapXZ(const bpNodeReal* a, const bpNodeReal* b) {
    return (((b->m_maxZ - a->m_minZ) | (a->m_maxZ - b->m_minZ) |
             (a->m_maxX - b->m_minX) | (b->m_maxX - a->m_minX)) & 0x8000) == 0;
}

static inline bool overlapXY(const bpNodeReal* a, const bpNodeReal* b) {
    return (((a->m_maxX - b->m_minX) | (b->m_maxX - a->m_minX) |
             (b->m_maxY - a->m_minY) | (a->m_maxY - b->m_minY)) & 0x8000) == 0;
}

void hk3AxisSweep::updateAabbs(unsigned int** handles, hkAabb* aabbs, int num, hkArrayPair* newPairs, hkArrayPair* delPairs) {
    unsigned int** end = handles + num;
    bpNodeReal* nodes = m_nodes;

    for (unsigned int** hPtr = handles; hPtr < end; ++hPtr, ++aabbs) {
        hkAabb& a = *aabbs;
        float lx = m_scale.x * (a.m_min.x + m_offsetLow.x);
        float ly = m_scale.y * (a.m_min.y + m_offsetLow.y);
        float lz = m_scale.z * (a.m_min.z + m_offsetLow.z);
        if (g_clampMax.x <= lx) lx = g_clampMax.x;
        if (g_clampMax.y <= ly) ly = g_clampMax.y;
        if (g_clampMax.z <= lz) lz = g_clampMax.z;
        if (lx <= 0.0f) lx = 0.0f;
        if (ly <= 0.0f) ly = 0.0f;
        if (lz <= 0.0f) lz = 0.0f;

        float hx = m_scale.x * (m_offsetHigh.x + a.m_max.x);
        float hy = m_scale.y * (a.m_max.y + m_offsetHigh.y);
        float hz = m_scale.z * (a.m_max.z + m_offsetHigh.z);
        if (g_clampMax.x <= hx) hx = g_clampMax.x;
        if (g_clampMax.y <= hy) hy = g_clampMax.y;
        if (g_clampMax.z <= hz) hz = g_clampMax.z;
        if (hx <= 0.0f) hx = 0.0f;
        if (hy <= 0.0f) hy = 0.0f;
        if (hz <= 0.0f) hz = 0.0f;

        unsigned int minX = ((unsigned int)(lx + 65536.0f) >> 7) & 0xfffeu;
        unsigned int maxX = (((unsigned int)(hx + 65536.0f) >> 7) & 0xffffu) | 1u;
        unsigned int minY = ((unsigned int)(ly + 65536.0f) >> 7) & 0xfffeu;
        unsigned int maxY = (((unsigned int)(hy + 65536.0f) >> 7) & 0xffffu) | 1u;
        unsigned int minZ = ((unsigned int)(lz + 65536.0f) >> 7) & 0xfffeu;
        unsigned int maxZ = (((unsigned int)(hz + 65536.0f) >> 7) & 0xffffu) | 1u;

        int nodeIdx = (int)(**hPtr);
        bpNodeReal* node = &nodes[nodeIdx];
        unsigned short usIdx = (unsigned short)nodeIdx;

        // --- X axis ---
        {
            bpEndPoint* cur = &m_markersX[node->m_minX];
            unsigned int idx = node->m_minX;
            while (minX < cur[-1].m_value) {
                bpNodeReal* other = &nodes[cur[-1].m_nodeIndex];
                unsigned int ov = cur[-1].m_value;
                *cur = cur[-1];
                if ((ov & 1u) == 0) {
                    other->m_minX = (unsigned short)idx;
                } else {
                    other->m_maxX = (unsigned short)idx;
                    if (overlapYZ(node, other)) {
                        hk_00b1f890(nodeIdx, other, newPairs);
                    }
                }
                --idx;
                --cur;
            }
            node->m_minX = (unsigned short)idx;
            cur->m_value = (unsigned short)minX;
            cur->m_nodeIndex = usIdx;

            cur = &m_markersX[node->m_maxX];
            short delta = 0;
            while (cur[1].m_value < maxX) {
                ++delta;
                bpNodeReal* other = &nodes[cur[1].m_nodeIndex];
                unsigned int ov = cur[1].m_value;
                *cur = cur[1];
                if ((ov & 1u) == 0) {
                    other->m_minX--;
                    if (overlapYZ(node, other)) {
                        hk_00b1f890(nodeIdx, other, newPairs);
                    }
                } else {
                    other->m_maxX--;
                }
                ++cur;
            }
            node->m_maxX = (unsigned short)(node->m_maxX + delta);

            cur = &m_markersX[node->m_maxX];
            delta = 0;
            while (maxX < cur[-1].m_value) {
                --delta;
                bpNodeReal* other = &nodes[cur[-1].m_nodeIndex];
                unsigned int ov = cur[-1].m_value;
                *cur = cur[-1];
                if ((ov & 1u) == 0) {
                    other->m_minX++;
                    if (overlapYZ(node, other)) {
                        hk_00b1f920(nodeIdx, other, delPairs);
                    }
                } else {
                    other->m_maxX++;
                }
                --cur;
            }
            node->m_maxX = (unsigned short)(node->m_maxX + delta);
            cur->m_value = (unsigned short)maxX;
            cur->m_nodeIndex = usIdx;

            cur = &m_markersX[node->m_minX];
            delta = 0;
            while (cur[1].m_value < minX) {
                ++delta;
                bpNodeReal* other = &nodes[cur[1].m_nodeIndex];
                unsigned int ov = cur[1].m_value;
                *cur = cur[1];
                if ((ov & 1u) == 0) {
                    other->m_minX--;
                } else {
                    other->m_maxX--;
                    if (overlapYZ(node, other)) {
                        hk_00b1f920(nodeIdx, other, delPairs);
                    }
                }
                ++cur;
            }
            node->m_minX = (unsigned short)(node->m_minX + delta);
            cur->m_value = (unsigned short)minX;
            cur->m_nodeIndex = usIdx;
        }

        // --- Y axis ---
        {
            bpEndPoint* cur = &m_markersY[node->m_minY];
            unsigned int idx = node->m_minY;
            while (minY < cur[-1].m_value) {
                bpNodeReal* other = &nodes[cur[-1].m_nodeIndex];
                unsigned int ov = cur[-1].m_value;
                *cur = cur[-1];
                if ((ov & 1u) == 0) {
                    other->m_minY = (unsigned short)idx;
                } else {
                    other->m_maxY = (unsigned short)idx;
                    if (overlapXZ(node, other)) {
                        pushPair(newPairs, node->m_handle, other->m_handle);
                    }
                }
                --idx;
                --cur;
            }
            node->m_minY = (unsigned short)idx;
            cur->m_value = (unsigned short)minY;
            cur->m_nodeIndex = usIdx;

            cur = &m_markersY[node->m_maxY];
            short delta = 0;
            while (cur[1].m_value < maxY) {
                ++delta;
                bpNodeReal* other = &nodes[cur[1].m_nodeIndex];
                unsigned int ov = cur[1].m_value;
                *cur = cur[1];
                if ((ov & 1u) == 0) {
                    other->m_minY--;
                    if (overlapXZ(node, other)) {
                        pushPair(newPairs, node->m_handle, other->m_handle);
                    }
                } else {
                    other->m_maxY--;
                }
                ++cur;
            }
            node->m_maxY = (unsigned short)(node->m_maxY + delta);

            cur = &m_markersY[node->m_maxY];
            delta = 0;
            while (maxY < cur[-1].m_value) {
                --delta;
                bpNodeReal* other = &nodes[cur[-1].m_nodeIndex];
                unsigned int ov = cur[-1].m_value;
                *cur = cur[-1];
                if ((ov & 1u) == 0) {
                    other->m_minY++;
                    if (overlapXZ(node, other)) {
                        pushPair(delPairs, node->m_handle, other->m_handle);
                    }
                } else {
                    other->m_maxY++;
                }
                --cur;
            }
            node->m_maxY = (unsigned short)(node->m_maxY + delta);
            cur->m_value = (unsigned short)maxY;
            cur->m_nodeIndex = usIdx;

            cur = &m_markersY[node->m_minY];
            delta = 0;
            while (cur[1].m_value < minY) {
                ++delta;
                bpNodeReal* other = &nodes[cur[1].m_nodeIndex];
                unsigned int ov = cur[1].m_value;
                *cur = cur[1];
                if ((ov & 1u) == 0) {
                    other->m_minY--;
                } else {
                    other->m_maxY--;
                    if (overlapXZ(node, other)) {
                        pushPair(delPairs, node->m_handle, other->m_handle);
                    }
                }
                ++cur;
            }
            node->m_minY = (unsigned short)(node->m_minY + delta);
            cur->m_value = (unsigned short)minY;
            cur->m_nodeIndex = usIdx;
        }

        // --- Z axis ---
        {
            bpEndPoint* cur = &m_markersZ[node->m_minZ];
            unsigned int idx = node->m_minZ;
            while (minZ < cur[-1].m_value) {
                bpNodeReal* other = &nodes[cur[-1].m_nodeIndex];
                unsigned int ov = cur[-1].m_value;
                *cur = cur[-1];
                if ((ov & 1u) == 0) {
                    other->m_minZ = (unsigned short)idx;
                } else {
                    other->m_maxZ = (unsigned short)idx;
                    if (overlapXY(node, other)) {
                        pushPair(newPairs, node->m_handle, other->m_handle);
                    }
                }
                --idx;
                --cur;
            }
            node->m_minZ = (unsigned short)idx;
            cur->m_value = (unsigned short)minZ;
            cur->m_nodeIndex = usIdx;

            cur = &m_markersZ[node->m_maxZ];
            short delta = 0;
            while (cur[1].m_value < maxZ) {
                ++delta;
                bpNodeReal* other = &nodes[cur[1].m_nodeIndex];
                unsigned int ov = cur[1].m_value;
                *cur = cur[1];
                if ((ov & 1u) == 0) {
                    other->m_minZ--;
                    if (overlapXY(node, other)) {
                        pushPair(newPairs, node->m_handle, other->m_handle);
                    }
                } else {
                    other->m_maxZ--;
                }
                ++cur;
            }
            node->m_maxZ = (unsigned short)(node->m_maxZ + delta);

            cur = &m_markersZ[node->m_maxZ];
            delta = 0;
            while (maxZ < cur[-1].m_value) {
                --delta;
                bpNodeReal* other = &nodes[cur[-1].m_nodeIndex];
                unsigned int ov = cur[-1].m_value;
                *cur = cur[-1];
                if ((ov & 1u) == 0) {
                    other->m_minZ++;
                    if (overlapXY(node, other)) {
                        pushPair(delPairs, node->m_handle, other->m_handle);
                    }
                } else {
                    other->m_maxZ++;
                }
                --cur;
            }
            node->m_maxZ = (unsigned short)(node->m_maxZ + delta);
            cur->m_value = (unsigned short)maxZ;
            cur->m_nodeIndex = usIdx;

            cur = &m_markersZ[node->m_minZ];
            delta = 0;
            while (cur[1].m_value < minZ) {
                ++delta;
                bpNodeReal* other = &nodes[cur[1].m_nodeIndex];
                unsigned int ov = cur[1].m_value;
                *cur = cur[1];
                if ((ov & 1u) == 0) {
                    other->m_minZ--;
                } else {
                    other->m_maxZ--;
                    if (overlapXY(node, other)) {
                        pushPair(delPairs, node->m_handle, other->m_handle);
                    }
                }
                ++cur;
            }
            node->m_minZ = (unsigned short)(node->m_minZ + delta);
            cur->m_value = (unsigned short)minZ;
            cur->m_nodeIndex = usIdx;
        }
    }
}
