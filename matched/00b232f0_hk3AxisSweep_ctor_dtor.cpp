// STATUS: 5.5% full hk3AxisSweep ctor reconstruction from disasm (RTM /O2 /Gy /EHsc /GS-)
// COMPILER: RTM
// FLAGS: /O2 /Gy /EHsc /GS-
// FUNCTION: 00b232f0

typedef unsigned short hkUint16;
typedef unsigned int hkUint32;

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkArrayBase {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
};

extern void __cdecl hkArray_reserve(hkArrayBase* a, int n, int elemSize); // 0xa4dbe0
extern void __cdecl hkArray_pushBackGrow(hkArrayBase* a, int elemSize);   // 0xa4dc60

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsSlot; // 0x195b754

struct hkMemory {
    void* __thiscall allocateChunk(int nbytes, int cls); // 0xa49ed0
};

struct hk3AxisSweepBase {
    void* vtbl; // 0x00
    char pad[0x1c];
    hk3AxisSweepBase(); // 0xb28ac0
};

struct BpNode {
    hkUint16 m_min0;     // 0x00
    hkUint16 m_max0;     // 0x02
    hkUint16 m_min1;     // 0x04
    hkUint16 m_min2;     // 0x06
    hkUint16 m_max1;     // 0x08
    hkUint16 m_max2;     // 0x0a
    hkUint32 m_userData; // 0x0c
};

struct Marker {
    hkUint16 m_value;
    hkUint16 m_nodeId;
};

struct Bucket {
    hkUint16 m_firstNode;
    hkUint16 m_firstPos;
    hkArrayBase m_entries;
};

extern const float g_f0df2c;
extern const float g_fea9d8;
extern const float g_1164150;
extern const double g_f0b010;
extern const double g_fea998;
extern const double g_fea9d0;
extern const float g_fea9c8;
extern const double g_f1cd60;
extern const double g_fea9c0;

struct hk3AxisSweep : public hk3AxisSweepBase {
    hkVector4 m_aabbMin;      // 0x20
    hkVector4 m_aabbMax;      // 0x30
    hkVector4 m_offset;       // 0x40
    hkVector4 m_offsetInt;    // 0x50
    hkVector4 m_scale;        // 0x60
    hkArrayBase m_nodes;      // 0x70
    hkArrayBase m_markers[3]; // 0x7c, 0x88, 0x94
    int m_numBuckets;         // 0xa0
    int m_bitShift;           // 0xa4
    Bucket* m_buckets;        // 0xa8
    float m_quantizeScale;    // 0xac

    hk3AxisSweep(float* aabbMin, float* aabbMax, int maxHandles);
};

static inline void reserve16(hkArrayBase* a, int minCap) {
    int cap = a->m_capacityAndFlags & 0x3fffffff;
    if (cap < minCap) {
        int next = cap * 2;
        if (next < minCap) next = minCap;
        hkArray_reserve(a, next, 16);
    }
}

static inline void reserve4(hkArrayBase* a, int minCap) {
    int cap = a->m_capacityAndFlags & 0x3fffffff;
    if (cap < minCap) {
        int next = cap * 2;
        if (next < minCap) next = minCap;
        hkArray_reserve(a, next, 4);
    }
}

hk3AxisSweep::hk3AxisSweep(float* aabbMin, float* aabbMax, int maxHandles) {
    m_aabbMin = *(hkVector4*)aabbMin;
    m_aabbMax = *(hkVector4*)aabbMax;

    m_nodes.m_data = 0; m_nodes.m_size = 0; m_nodes.m_capacityAndFlags = 0x80000000;
    for (int i = 0; i < 3; ++i) {
        m_markers[i].m_data = 0;
        m_markers[i].m_size = 0;
        m_markers[i].m_capacityAndFlags = 0x80000000;
    }

    if (maxHandles == 0) maxHandles = 1;
    int numBits = -1;
    int tmp = maxHandles;
    while (tmp > 0) {
        numBits += 1;
        tmp >>= 1;
    }

    reserve16(&m_nodes, 0xff);

    m_offset.x = m_offset.y = m_offset.z = m_offset.w = 0.0f;
    m_offsetInt.x = m_offsetInt.y = m_offsetInt.z = m_offsetInt.w = 0.0f;
    m_scale.x = m_scale.y = m_scale.z = m_scale.w = 1.0f;

    float lo = g_fea9d8;
    float hi = g_f0df2c;
    for (int i = 0; i < 23; ++i) {
        float mid = (lo + hi) * 0.5f;
        float v = mid + 1.0f;
        v = (v + m_offsetInt.x) * m_scale.x;
        double d = (double)v;
        if (d < (double)g_1164150) v = g_1164150;
        if (v > g_1164150) v = g_1164150;
        v = (float)((double)v + g_fea998);
        unsigned int bits = *(unsigned int*)&v;
        bits = (bits >> 7) | 1;
        if ((hkUint16)bits < 12)
            hi = mid;
        else
            lo = mid;
    }
    m_quantizeScale = (float)((lo + hi) * 0.5 - g_fea9d0);

    hkVector4 extent;
    extent.x = aabbMax[0] - aabbMin[0];
    extent.y = aabbMax[1] - aabbMin[1];
    extent.z = aabbMax[2] - aabbMin[2];
    extent.w = aabbMax[3] - aabbMin[3];
    float invX = 1.0f / extent.x;
    float invY = 1.0f / extent.y;
    float invZ = 1.0f / extent.z;
    m_scale.x = g_fea9c8 * invX;
    m_scale.y = g_fea9c8 * invY;
    m_scale.z = g_fea9c8 * invZ;
    m_scale.w = (float)(g_fea9c8 * g_f1cd60);

    m_offset.x = -aabbMin[0];
    m_offset.y = -aabbMin[1];
    m_offset.z = -aabbMin[2];
    m_offset.w = -aabbMin[3];

    m_offsetInt.x = m_offset.x + (float)(extent.x * g_fea9c0);
    m_offsetInt.y = m_offset.y + (float)(extent.y * g_fea9c0);
    m_offsetInt.z = m_offset.z + (float)(extent.z * g_fea9c0);
    m_offsetInt.w = m_offset.w + (float)(extent.w * g_fea9c0);
    m_scale.w = m_offsetInt.w;
    m_offset.w = m_offsetInt.w;

    if (m_nodes.m_size == (m_nodes.m_capacityAndFlags & 0x3fffffff))
        hkArray_pushBackGrow(&m_nodes, 16);
    BpNode* sentinel = (BpNode*)m_nodes.m_data + m_nodes.m_size++;
    sentinel->m_min0 = 0;
    sentinel->m_max0 = 0;
    sentinel->m_max1 = 0;

    int numSlots = 1 << numBits;
    reserve4(&m_markers[0], numSlots * 2 + 0x1fe);
    reserve4(&m_markers[1], 0x200);
    reserve4(&m_markers[2], 0x200);

    Marker zero;
    zero.m_value = 0;
    zero.m_nodeId = 0;
    ((Marker*)m_markers[0].m_data)[m_markers[0].m_size++] = zero;
    ((Marker*)m_markers[1].m_data)[m_markers[1].m_size++] = zero;
    ((Marker*)m_markers[2].m_data)[m_markers[2].m_size++] = zero;

    m_bitShift = numBits;
    m_numBuckets = numSlots - 1;
    m_buckets = 0;
    if (m_numBuckets != 0) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsSlot);
        m_buckets = (Bucket*)mem->allocateChunk(m_numBuckets * 16, 0x1f);
    }
    for (int i = 0; i < m_numBuckets; ++i) {
        Bucket* b = &m_buckets[i];
        if (b) {
            b->m_entries.m_data = 0;
            b->m_entries.m_size = 0;
            b->m_entries.m_capacityAndFlags = 0x80000000;
        }
        hkUint16 nodeIdx = (hkUint16)m_nodes.m_size;
        hkUint16 pos = (hkUint16)((i + 1) << (16 - m_bitShift));
        b->m_firstNode = nodeIdx;
        b->m_firstPos = pos;

        if (m_nodes.m_size == (m_nodes.m_capacityAndFlags & 0x3fffffff))
            hkArray_pushBackGrow(&m_nodes, 16);
        BpNode* node = (BpNode*)m_nodes.m_data + m_nodes.m_size++;

        Marker m;
        m.m_value = pos;
        m.m_nodeId = nodeIdx;
        node->m_max1 = (hkUint16)m_markers[0].m_size;
        ((Marker*)m_markers[0].m_data)[m_markers[0].m_size++] = m;

        m.m_value |= 1;
        node->m_max2 = (hkUint16)m_markers[0].m_size;
        ((Marker*)m_markers[0].m_data)[m_markers[0].m_size++] = m;

        node->m_userData = (hkUint32)(i * 16) | 1;
        node->m_min0 = 0;
        node->m_max0 = 0;
        node->m_min1 = 1;
        node->m_min2 = 1;
    }

    sentinel->m_max2 = (hkUint16)m_markers[0].m_size;
    sentinel->m_min1 = (hkUint16)m_markers[1].m_size;
    sentinel->m_min2 = (hkUint16)m_markers[2].m_size;

    Marker endM;
    endM.m_value = 0xfffd;
    endM.m_nodeId = 0;
    ((Marker*)m_markers[0].m_data)[m_markers[0].m_size++] = endM;
    ((Marker*)m_markers[1].m_data)[m_markers[1].m_size++] = endM;
    ((Marker*)m_markers[2].m_data)[m_markers[2].m_size++] = endM;
}
