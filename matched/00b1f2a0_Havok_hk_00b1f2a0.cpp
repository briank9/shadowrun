// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Merges the sorted old and new borders of an axis and enters their new places.
// NAME: hkBpAxis_mergeEndPoints
// hkp3AxisSweep::hkpBpAxis merge step: merges the sorted old end points (copied to a scratch buffer) with the
// sorted new end points behind them, and writes every moved end point's index back into its node.
typedef unsigned short BpInt;

struct BpNode {
    BpInt min_y, min_z, max_y, max_z, min_x, max_x;
    void* m_handle;
};

struct BpEndPoint {
    BpInt m_value;
    BpInt m_nodeIndex;
    __forceinline int isMaxPoint() const { return m_value & 1; }
};

extern int g_nodeOffset[];   // 0x1164164: byte offset of the [axis * 2 + isMax] member in BpNode

struct BpAxis {
    BpEndPoint* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline void setIndex(BpNode* nodes, int axis, BpEndPoint* p) {
        BpNode& node = nodes[p->m_nodeIndex];
        int off = g_nodeOffset[p->isMaxPoint() + axis * 2];
        *(BpInt*)((char*)&node + off) = BpInt(p - m_data);
    }
    void merge(BpNode* nodes, int numOld, int numNew, int axis, BpEndPoint* buffer);
};

// FUNCTION: 00b1f2a0
void BpAxis::merge(BpNode* nodes, int numOld, int numNew, int axis, BpEndPoint* buffer) {
    for (int i = 0; i < numOld; i++) buffer[i] = m_data[i];
    BpEndPoint* a = buffer + 1;
    BpEndPoint* b = m_data + numOld;
    BpEndPoint* out = m_data + 1;
    BpEndPoint* aEnd = buffer + numOld - 1;
    BpEndPoint* bEnd = m_data + numOld + numNew;
    while (a->m_value < b->m_value) { a++; out++; }
    if (a < aEnd) {
        if (b < bEnd) for (;;) {
            if (a->m_value < b->m_value) {
                *out = *a;
                setIndex(nodes, axis, out);
                a++;
                out++;
                if (a >= aEnd) break;
            } else {
                *out = *b;
                setIndex(nodes, axis, out);
                b++;
                out++;
                if (b >= bEnd) break;
            }
        }
    }
    while (b < bEnd) {
        *out = *b;
        setIndex(nodes, axis, out);
        b++;
        out++;
    }
    while (a <= aEnd) {
        *out = *a;
        setIndex(nodes, axis, out);
        a++;
        out++;
    }
}
