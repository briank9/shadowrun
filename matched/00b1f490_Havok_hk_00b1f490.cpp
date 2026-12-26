// STATUS: MATCH
// FUNCTION: 00b1f490
// FLAGS: /O2 /Gy
// DOES: [Physics] Marks all objects that overlap an object along the x axis.
// NAME: hk3AxisSweep_setBitsBasedOnXInterval
// Havok hkp3AxisSweep::setBitsBasedOnXInterval

typedef unsigned short BpInt;
typedef unsigned int hkUint32;
typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    __forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
};

__forceinline void clearMemory16(void* p, int numBytes) {
    hkVector4 zero;
    zero.setZero4();
    hkVector4* q = (hkVector4*)p;
    for (int i = numBytes >> 4; i >= 0; i--) *(q++) = zero;
}

struct BpNode {             // 0x10 bytes
    BpInt min_y, min_z, max_y, max_z, min_x, max_x;
    void* m_handle;
};

struct BpEndPoint {
    BpInt m_value;
    BpInt m_nodeIndex;
    __forceinline int isMaxPoint() const { return m_value & 1; }
};

struct BpMarker {           // 0x10 bytes
    BpInt m_nodeIndex;
    BpInt m_value;
    BpInt* m_overlapping;
    int m_numOverlapping;
    int m_capacityAndFlags;
};

struct BpEndPointArray { BpEndPoint* m_data; int m_size; int m_capacityAndFlags; };

struct hk3AxisSweep {
    char pad00[0x70];
    BpNode* m_nodes;        // +0x70
    int m_nodesSize;
    int m_nodesCap;
    BpEndPointArray m_axis[3];   // +0x7c
    int m_numMarkers;       // +0xa0
    int m_ld2NumMarkers;    // +0xa4
    BpMarker* m_markers;    // +0xa8

    static __forceinline void flipBit(hkUint32* bf, int i) { int w = i >> 5; bf[w] ^= 1 << (i & 0x1f); }
    static __forceinline void clearBit(hkUint32* bf, int i) { int w = i >> 5; bf[w] &= ~(1 << (i & 0x1f)); }

    void setBitsBasedOnXInterval(int numNodes, int x, const BpNode& query, BpInt skip, hkUint32* bitField) const;
};

void hk3AxisSweep::setBitsBasedOnXInterval(int numNodes, int x, const BpNode& query, BpInt skip, hkUint32* bitField) const {
    int queryMin = query.min_x;
    int queryMax = query.max_x;
    {
        clearMemory16(bitField, numNodes >> 3);
    }
    const BpEndPoint* ep = &m_axis[0].m_data[1];
    if (m_numMarkers) {
        int markerIndex = x >> (16 - m_ld2NumMarkers);
        if (markerIndex > 0) {
            const BpMarker& marker = m_markers[markerIndex - 1];
            flipBit(bitField, marker.m_nodeIndex);
            const BpInt* o = marker.m_overlapping;
            for (int i = marker.m_numOverlapping - 1; i >= 0; i--) {
                BpInt n = *o;
                if (n != skip) flipBit(bitField, n);
                o++;
            }
            const BpNode& node = m_nodes[marker.m_nodeIndex];
            const BpEndPoint* p = &m_axis[0].m_data[node.min_x + 1];
            const BpEndPoint* end = &m_axis[0].m_data[node.max_x];
            for (; p < end; p++) {
                if (!p->isMaxPoint()) clearBit(bitField, p->m_nodeIndex);
            }
            ep = &m_axis[0].m_data[node.min_x + 1];
        }
    }
    {
        const BpEndPoint* end = &m_axis[0].m_data[queryMin];
        for (; ep < end; ep++) flipBit(bitField, ep->m_nodeIndex);
    }
    ep++;
    {
        const BpEndPoint* end = &m_axis[0].m_data[queryMax];
        for (; ep < end; ep++) {
            if (!ep->isMaxPoint()) flipBit(bitField, ep->m_nodeIndex);
        }
    }
}
