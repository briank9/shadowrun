// STATUS: 89.7% 116/116B edi/ebp swapped in loop
// FLAGS: /O2 /Gy /EHsc
struct hkAabb {
    char pad[0x20];
};

struct hkArray {
    hkAabb* m_data;
    int m_size;
    int m_capacityAndFlags;
};

extern void __cdecl hkArrayReserve(hkArray* a, int n, int elemSize);

struct hkNode {
    char pad[0xc];
    unsigned char flags;
    char pad2[3];
};

struct hk3AxisSweep {
    char pad0[0x70];
    hkNode* m_nodes;        // 0x70
    int m_numNodes;         // 0x74
    char pad1[0x28];
    int m_numFree;          // 0xa0
    void copyAabb(hkNode* src, hkAabb* dst);
    void getAabbs(hkArray* out);
};

// FUNCTION: 00b20590
void hk3AxisSweep::getAabbs(hkArray* out) {
    int count = m_numNodes - m_numFree;
    if ((out->m_capacityAndFlags & 0x3fffffff) < count) {
        hkArrayReserve(out, count, 0x20);
    }
    out->m_size = m_numNodes - m_numFree;
    int outIdx = 0;
    for (int i = 0; i < m_numNodes; ++i) {
        hkNode* n = &m_nodes[i];
        if ((n->flags & 1) == 0) {
            copyAabb(n, &out->m_data[outIdx]);
            ++outIdx;
        }
    }
}
