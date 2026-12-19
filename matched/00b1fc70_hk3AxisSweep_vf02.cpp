// STATUS: 5.6% partial
// FUNCTION: 0x00b1fc70
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

extern "C" void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

struct hkVec4 {
    float x, y, z, w;
};

struct hkAabb {
    hkVec4 min;
    hkVec4 max;
};

struct hkBpNode {
    unsigned short min[3];
    unsigned short max[3];
    unsigned int data;
};

template<typename T>
struct hkArray {
    T* data;
    int size;
    int capacityAndFlags;
};

struct hkPair {
    unsigned int* a;
    unsigned int b;
};

struct hkShortEntry {
    int pad00;
    hkArray<unsigned short> arr;
};

struct hkTempAlloc {
    void** vtbl;
    int pad04[7];
    unsigned char* cur;   // 0x20
    unsigned char* pad24; // 0x24
    unsigned char* last;  // 0x28
    unsigned char* end;   // 0x2C
};

extern unsigned long g_tlsTempAlloc;
extern hkVec4 g_sweepClamp;

namespace Havok {
    void __cdecl hk_00a4dc60(void* arr, int elemSize);
}

struct hk3AxisSweepAxis {
    char pad[0x0C];
    void hk_00b1fa50(hkBpNode* nodes, unsigned int id, unsigned int lo, unsigned int hi, unsigned short* outMin, unsigned short* outMax);
};

struct hk3AxisSweep {
    char pad04[0x3C];
    hkVec4 m_offsetLow;      // 0x40
    hkVec4 m_offsetHigh;     // 0x50
    hkVec4 m_scale;          // 0x60
    hkArray<hkBpNode> m_nodes; // 0x70
    hk3AxisSweepAxis m_axis[3]; // 0x7C, 0x88, 0x94
    char padA0[0x08];        // 0xA0
    unsigned char* m_entryBase; // 0xA8

    void hk_00b1ecf0(hkBpNode* nodes, unsigned int id, hkBpNode* node);
    void hk_00b1f490(int count, unsigned int xMin, hkBpNode* node, unsigned int id, unsigned int* outBits);

    virtual void vf00();
    virtual void vf01();
    virtual void vf02(unsigned int* handle, const hkAabb* aabb, hkArray<hkPair>* pairs);
};

static inline float clampf(float v, float lo, float hi) {
    if (v >= hi) v = hi;
    if (v <= lo) v = lo;
    return v;
}

void hk3AxisSweep::vf02(unsigned int* handle, const hkAabb* aabb, hkArray<hkPair>* pairs) {
    float lx = clampf((aabb->min.x + m_offsetLow.x) * m_scale.x, 0.0f, g_sweepClamp.x);
    float ly = clampf((aabb->min.y + m_offsetLow.y) * m_scale.y, 0.0f, g_sweepClamp.y);
    float lz = clampf((aabb->min.z + m_offsetLow.z) * m_scale.z, 0.0f, g_sweepClamp.z);

    float fx0 = lx + 65536.0f;
    float fy0 = ly + 65536.0f;
    float fz0 = lz + 65536.0f;

    float hx = clampf((aabb->max.x + m_offsetHigh.x) * m_scale.x, 0.0f, g_sweepClamp.x);
    float hy = clampf((aabb->max.y + m_offsetHigh.y) * m_scale.y, 0.0f, g_sweepClamp.y);
    float hz = clampf((aabb->max.z + m_offsetHigh.z) * m_scale.z, 0.0f, g_sweepClamp.z);

    unsigned int xMin = (*(unsigned int*)&fx0 >> 7) & 0xFFFEu;
    unsigned int yMin = (*(unsigned int*)&fy0 >> 7) & 0xFFFEu;
    unsigned int zMin = (*(unsigned int*)&fz0 >> 7) & 0xFFFEu;

    float fx1 = hx + 65536.0f;
    float fy1 = hy + 65536.0f;
    float fz1 = hz + 65536.0f;

    unsigned int xMax = ((*(unsigned int*)&fx1 >> 7) & 0xFFFFu) | 1u;
    unsigned int yMax = ((*(unsigned int*)&fy1 >> 7) & 0xFFFFu) | 1u;
    unsigned int zMax = ((*(unsigned int*)&fz1 >> 7) & 0xFFFFu) | 1u;

    unsigned int id = (unsigned int)m_nodes.size;
    if (m_nodes.size == (m_nodes.capacityAndFlags & 0x3FFFFFFF)) {
        Havok::hk_00a4dc60(&m_nodes, sizeof(hkBpNode));
    }
    hkBpNode* node = &m_nodes.data[m_nodes.size++];
    hkBpNode* nodes = m_nodes.data;

    m_axis[0].hk_00b1fa50(nodes, id, xMin, xMax, &node->max[1], &node->max[2]);
    m_axis[1].hk_00b1fa50(nodes, id, yMin, yMax, &node->min[0], &node->min[2]);
    m_axis[2].hk_00b1fa50(nodes, id, zMin, zMax, &node->min[1], &node->max[0]);
    hk_00b1ecf0(nodes, id, node);

    node->data = (unsigned int)handle;
    *handle = id;

    int count = m_nodes.size;
    hkTempAlloc* alloc = (hkTempAlloc*)TlsGetValue(g_tlsTempAlloc);
    unsigned int bytes = (((count >> 5) * 4) + 0x30u) & ~0xFu;
    unsigned int* bits = (unsigned int*)alloc->cur;
    if (alloc->cur + bytes > alloc->end) {
        typedef void* (__thiscall *AllocFn)(hkTempAlloc*, unsigned int);
        bits = (unsigned int*)((AllocFn)alloc->vtbl[0x14 / 4])(alloc, bytes);
    } else {
        alloc->cur += bytes;
    }

    hk_00b1f490(count, xMin, node, id, bits);

    hkBpNode* base = m_nodes.data;
    int numWords = (m_nodes.size >> 5) + 1;
    for (unsigned int* p = bits; p < bits + numWords; ++p) {
        unsigned int mask = *p;
        if (mask != 0) {
            hkBpNode* other = base;
            do {
                if ((mask & 0xFFu) == 0) {
                    other += 8;
                    mask >>= 8;
                } else {
                    if ((mask & 1u) != 0) {
                        unsigned int o0 = *(unsigned int*)&other->min[0];
                        unsigned int o1 = *(unsigned int*)&other->min[2];
                        unsigned int n0 = *(unsigned int*)&node->min[0];
                        unsigned int n1 = *(unsigned int*)&node->min[2];
                        if ((((o1 - n0) | (n1 - o0)) & 0x80008000u) == 0) {
                            unsigned int odata = other->data;
                            if ((odata & 1u) == 0) {
                                if (pairs->size == (pairs->capacityAndFlags & 0x3FFFFFFF)) {
                                    Havok::hk_00a4dc60(pairs, sizeof(hkPair));
                                }
                                hkPair* dst = &pairs->data[pairs->size++];
                                dst->a = handle;
                                dst->b = odata;
                            } else {
                                hkShortEntry* e = (hkShortEntry*)(m_entryBase + (odata & ~1u));
                                if (e->arr.size == (e->arr.capacityAndFlags & 0x3FFFFFFF)) {
                                    Havok::hk_00a4dc60(&e->arr, sizeof(unsigned short));
                                }
                                e->arr.data[e->arr.size++] = (unsigned short)id;
                            }
                        }
                    }
                    other += 1;
                    mask >>= 1;
                }
            } while (mask != 0);
        }
        base += 32;
    }

    alloc = (hkTempAlloc*)TlsGetValue(g_tlsTempAlloc);
    alloc->cur = (unsigned char*)bits;
    if ((unsigned char*)bits == alloc->last) {
        typedef void (__thiscall *FreeFn)(hkTempAlloc*, void*);
        ((FreeFn)alloc->vtbl[0x18 / 4])(alloc, bits);
    }
}
