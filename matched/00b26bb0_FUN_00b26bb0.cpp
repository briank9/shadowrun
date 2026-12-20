// STATUS: 5.7% hkp3AxisSweep::queryAabb initial reconstruction from disassembly (RTM x87 /GS-). Tested 3 variants (3.1%, 5.7%, 5.4%).
// COMPILER: RTM
// FLAGS: /O2 /Gy /EHsc /GS-
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
typedef float hkReal;

struct hkMemory {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4();
    virtual void* allocateStack(int nbytes);
    virtual void deallocateStack(void* ptr);
    char pad[0x20 - 4];
    void* m_stackCur;
    char pad2[4];
    void* m_stackEnd;
    void* m_stackLimit;
};

extern unsigned long g_tlsSlot;
extern void* (__stdcall *g_TlsGetValue)(unsigned long);

struct __declspec(align(16)) hkVector4 { hkReal x, y, z, w; };
struct hkAabb { hkVector4 m_min; hkVector4 m_max; };
struct hkBpMarker { hkUint16 m_value; hkUint16 m_nodeIndex; };
struct hkBpNode { hkUint16 m_min[3]; hkUint16 m_max[3]; hkUint32 m_handle; };
struct hkBpNodeExt { hkUint16 m_min[3]; hkUint16 m_max[3]; hkUint16 m_minX; hkUint16 m_maxX; hkUint32 m_pad; };
struct hkArrayBase { void* m_data; int m_size; int m_capacityAndFlags; void _reserve(int elemSize); };
struct hkSweepAxis { hkBpMarker* m_markers; int m_numMarkers; int m_cap; hkBpMarker* lowerBound(hkBpMarker* first, hkBpMarker* last, hkUint32 value); };
struct hkAccelEntry { hkUint16 m_nodeIdx; hkUint16 m_pad; hkUint16* m_active; int m_numActive; int m_pad2; };

struct hkp3AxisSweep {
    char pad_0[0x40];
    hkVector4 m_offsetLow;
    hkVector4 m_offsetHigh;
    hkVector4 m_scale;
    hkBpNode* m_nodes;
    int m_numNodes;
    int m_nodeCap;
    hkBpMarker* m_markersX;
    int m_numMarkersX;
    int m_capX;
    hkSweepAxis m_axisY;
    hkSweepAxis m_axisZ;
    int m_useAccel;
    int m_accelShift;
    hkAccelEntry* m_accel;
    void queryAabb(const hkAabb& aabb, int collectNodes, hkArrayBase* outHandles, hkArrayBase* outNodes);
};

extern hkVector4 g_clampMax;
static const double g_magicBias = 65536.0 * 1.5;

// FUNCTION: 00b26bb0
void hkp3AxisSweep::queryAabb(const hkAabb& aabb, int collectNodes, hkArrayBase* outHandles, hkArrayBase* outNodes)
{
    hkMemory* mem = (hkMemory*)g_TlsGetValue(g_tlsSlot);
    int nWords = (m_numNodes >> 5);
    int nBytes = ((nWords * 4) + 0x30) & ~0xf;
    hkUint32* bits;
    if ((char*)mem->m_stackCur + nBytes <= (char*)mem->m_stackLimit) {
        bits = (hkUint32*)mem->m_stackCur;
        mem->m_stackCur = (char*)mem->m_stackCur + nBytes;
    } else {
        bits = (hkUint32*)mem->allocateStack(nBytes);
    }

    int nQuads = m_numNodes >> 7;
    hkReal* fp = (hkReal*)bits;
    for (int i = nQuads; i >= 0; --i) {
        fp[0] = 0.0f; fp[1] = 0.0f; fp[2] = 0.0f; fp[3] = 0.0f;
        fp += 4;
    }

    hkVector4 lo, hi;
    lo.x = (aabb.m_min.x + m_offsetLow.x) * m_scale.x;
    lo.y = (aabb.m_min.y + m_offsetLow.y) * m_scale.y;
    lo.z = (aabb.m_min.z + m_offsetLow.z) * m_scale.z;
    if (lo.x > g_clampMax.x) lo.x = g_clampMax.x;
    if (lo.y > g_clampMax.y) lo.y = g_clampMax.y;
    if (lo.z > g_clampMax.z) lo.z = g_clampMax.z;
    if (lo.x < 0.0f) lo.x = 0.0f;
    if (lo.y < 0.0f) lo.y = 0.0f;
    if (lo.z < 0.0f) lo.z = 0.0f;

    union { float f; hkUint32 u; } cvt;
    hkUint16 minQ[3];
    cvt.f = lo.x + (float)g_magicBias; minQ[0] = (hkUint16)(cvt.u >> 7);
    cvt.f = lo.y + (float)g_magicBias; minQ[1] = (hkUint16)(cvt.u >> 7);
    cvt.f = lo.z + (float)g_magicBias; minQ[2] = (hkUint16)(cvt.u >> 7);

    hi.x = (aabb.m_max.x + m_offsetHigh.x) * m_scale.x;
    hi.y = (aabb.m_max.y + m_offsetHigh.y) * m_scale.y;
    hi.z = (aabb.m_max.z + m_offsetHigh.z) * m_scale.z;
    if (hi.x > g_clampMax.x) hi.x = g_clampMax.x;
    if (hi.y > g_clampMax.y) hi.y = g_clampMax.y;
    if (hi.z > g_clampMax.z) hi.z = g_clampMax.z;
    if (hi.x < 0.0f) hi.x = 0.0f;
    if (hi.y < 0.0f) hi.y = 0.0f;
    if (hi.z < 0.0f) hi.z = 0.0f;

    hkUint32 minX = minQ[0] & 0xfffe;
    hkUint32 minY = minQ[1] & 0xfffe;
    hkUint32 minZ = minQ[2] & 0xfffe;
    cvt.f = hi.x + (float)g_magicBias; hkUint32 maxX = ((hkUint16)(cvt.u >> 7)) | 1;
    cvt.f = hi.y + (float)g_magicBias; hkUint32 maxY = ((hkUint16)(cvt.u >> 7)) | 1;
    cvt.f = hi.z + (float)g_magicBias; hkUint32 maxZ = ((hkUint16)(cvt.u >> 7)) | 1;

    hkBpMarker* cur = m_markersX + 1;
    if (m_useAccel) {
        int bucket = (int)minX >> (16 - m_accelShift);
        if (bucket > 0) {
            hkAccelEntry* e = &m_accel[bucket - 1];
            hkUint32 idx = e->m_nodeIdx;
            bits[idx >> 5] ^= (1u << (idx & 31));
            hkUint16* ap = e->m_active;
            for (int i = e->m_numActive - 1; i >= 0; --i) {
                hkUint32 a = *ap++;
                bits[a >> 5] ^= (1u << (a & 31));
            }
            hkBpNodeExt* ne = (hkBpNodeExt*)((char*)m_nodes + ((hkUint32)e->m_nodeIdx << 4));
            hkBpMarker* m = m_markersX + ne->m_minX + 1;
            hkBpMarker* end = m_markersX + ne->m_maxX;
            for (; m < end; ++m) {
                if (!(m->m_value & 1)) {
                    hkUint32 ni = m->m_nodeIndex;
                    bits[ni >> 5] &= ~(1u << (ni & 31));
                }
            }
            cur = m_markersX + ne->m_minX + 1;
        }
    }

    while (cur->m_value < minX) {
        hkUint32 ni = cur->m_nodeIndex;
        bits[ni >> 5] ^= (1u << (ni & 31));
        ++cur;
    }
    while (cur->m_value < maxX) {
        if (!(cur->m_value & 1)) {
            hkUint32 ni = cur->m_nodeIndex;
            bits[ni >> 5] ^= (1u << (ni & 31));
        }
        ++cur;
    }

    hkBpMarker* yLast = m_axisY.m_markers + m_axisY.m_numMarkers - 2;
    hkUint16 yLo = (hkUint16)(m_axisY.lowerBound(m_axisY.m_markers + 1, yLast, minY) - m_axisY.m_markers);
    hkUint16 yHi = (hkUint16)(m_axisY.lowerBound(m_axisY.m_markers + 1, yLast, maxY) - m_axisY.m_markers - 1);

    hkBpMarker* zLast = m_axisZ.m_markers + m_axisZ.m_numMarkers - 2;
    hkUint16 zLo = (hkUint16)(m_axisZ.lowerBound(m_axisZ.m_markers + 1, zLast, minZ) - m_axisZ.m_markers);
    hkUint16 zHi = (hkUint16)(m_axisZ.lowerBound(m_axisZ.m_markers + 1, zLast, maxZ) - m_axisZ.m_markers - 1);

    hkUint32 loPair = ((hkUint32)zLo << 16) | yLo;
    hkUint32 hiPair = ((hkUint32)zHi << 16) | yHi;

    hkUint32* bp = bits;
    hkUint32* endBp = bits + (m_numNodes >> 5) + 1;
    hkBpNode* nodeBase = m_nodes;
    while (bp < endBp) {
        hkUint32 word = *bp;
        if (word) {
            hkBpNode* n = nodeBase;
            while (word) {
                if (word & 0xf) {
                    for (int k = 0; k < 4; ++k) {
                        if (word & (1u << k)) {
                            hkBpNode* cand = n + k;
                            hkUint32 cLo = *(hkUint32*)(&cand->m_min[0]);
                            hkUint32 cHi = *(hkUint32*)(&cand->m_min[2]);
                            if (!(((cHi - loPair) | (hiPair - cLo)) & 0x80008000u)) {
                                hkUint32 h = cand->m_handle;
                                if (!(h & 1)) {
                                    if (!collectNodes) {
                                        if (outHandles->m_size == (outHandles->m_capacityAndFlags & 0x3fffffff))
                                            outHandles->_reserve(8);
                                        hkUint32* dst = (hkUint32*)outHandles->m_data + outHandles->m_size * 2;
                                        dst[0] = 0;
                                        dst[1] = h;
                                        outHandles->m_size++;
                                    } else {
                                        ((hkBpNode**)outNodes->m_data)[outNodes->m_size++] = cand;
                                    }
                                }
                            }
                        }
                    }
                }
                n += 4;
                word >>= 4;
            }
        }
        nodeBase += 32;
        ++bp;
    }

    mem = (hkMemory*)g_TlsGetValue(g_tlsSlot);
    mem->m_stackCur = bits;
    if (bits == mem->m_stackEnd)
        mem->deallocateStack(bits);
}
