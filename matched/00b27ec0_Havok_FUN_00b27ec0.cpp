// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Moves one object's bounding box in the collision broad phase and records which object pairs start or stop overlapping.
// hkp3AxisSweep: single object update (the member name is a guess). The object's min/max end points slide along the three sorted
// axis lists by neighbour swaps: min down, max up (new pairs), then max down, min up (removed pairs).
// X compares y and z of two nodes together as two 16-bit lanes and also handles markers (0xb1f890 / 0xb1f920).
// NOTE: J_ emits no code; it only fixes the operand order of the four 16-bit differences in xyDisjoint.
// NOTE: the X mask is applied in the if, after the store to the other node; masking before the store changes the scheduling.
// NOTE: the yzDisjoint arm in disjoint() is never used for X, but removing it renumbers symbols and flips two Z operand pairs (99.1%).
template<class T> __forceinline T J_(T x) { return x ? x : x; }
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };
template <class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    T& operator[](int i) { return m_data[i]; }
    const T& operator[](int i) const { return m_data[i]; }
    T& expandOne() { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); return m_data[m_size++]; }
};
struct hkpBroadPhaseHandle { hkUint32 m_id; };
struct hkpBroadPhaseHandlePair { hkpBroadPhaseHandle* m_a; hkpBroadPhaseHandle* m_b; };
struct hkAabbUint32 { hkUint32 m_min[3]; unsigned char m_expansionMin[3]; unsigned char m_expansionShift; hkUint32 m_max[3]; unsigned char m_expansionMax[3]; unsigned char m_shapeKeyByte; };
class hkp3AxisSweep {
public:
    typedef hkUint16 BpInt;
    struct hkpBpNode {
        BpInt min_y, min_z, max_y, max_z, min_x, max_x;
        hkpBroadPhaseHandle* m_handle;
        __forceinline hkUint32 yzDisjoint(const hkpBpNode& other) const {
            hkUint32 r = (*(const hkUint32*)&max_y - *(const hkUint32*)&other.min_y)
                             | (*(const hkUint32*)&other.max_y - *(const hkUint32*)&min_y); return r & 0x80008000;
        }
        __forceinline hkUint32 xzDisjoint(const hkpBpNode& other) const {
            hkUint16 r = hkUint16((other.max_z - min_z) | (max_z - other.min_z) | (max_x - other.min_x) | (other.max_x - min_x));
            return r & 0x8000;
        }
        __forceinline hkUint32 xyDisjoint(const hkpBpNode& other) const {
            hkUint16 r = hkUint16((other.max_y - min_y) | (max_x - other.min_x) | (J_(&other)->max_x - min_x) | (max_y - other.min_y));
            return r & 0x8000;
        }
        __forceinline BpInt& getMin(int axis) { if (axis == 0) return min_x; if (axis == 1) return min_y; return min_z; }
        __forceinline BpInt& getMax(int axis) { if (axis == 0) return max_x; if (axis == 1) return max_y; return max_z; }
        __forceinline hkUint32 disjoint(int axis, const hkpBpNode& other) const {
            return axis == 0 ? yzDisjoint(other) : axis == 1 ? xzDisjoint(other) : xyDisjoint(other);
        }
    };
    struct hkpBpEndPoint {
        BpInt m_value;
        BpInt m_nodeIndex;
    };
    struct hkpBpAxis { hkArray<hkpBpEndPoint> m_endPoints; };
    struct hkpBpMarker;
    char m_pad0[0x70];
    hkArray<hkpBpNode> m_nodes;
    hkpBpAxis m_axis[3];
    int m_numMarkers; int m_ld2;
    hkpBpMarker* m_markers;
    void updateNode(const hkpBroadPhaseHandle* object, const hkAabbUint32& aabb,
                    hkArray<hkpBroadPhaseHandlePair>& newPairs, hkArray<hkpBroadPhaseHandlePair>& delPairs);
};
typedef hkArray<hkpBroadPhaseHandlePair> Pairs;
typedef hkp3AxisSweep::hkpBpNode Node;
typedef hkp3AxisSweep::hkpBpEndPoint EndPoint;
typedef hkp3AxisSweep::hkpBpMarker Marker;
void __fastcall hkBeginOverlap(Marker* markers, const Node& a, hkUint32 ia, const Node& b, Pairs& out);   // 0xb1f890
void __fastcall hkEndOverlap(Marker* markers, const Node& a, hkUint32 ia, const Node& b, Pairs& out);     // 0xb1f920

template <int AXIS> __forceinline void beginOverlap(hkp3AxisSweep* bp, const Node& node, hkUint32 idx, const Node& other, Pairs& out) {
    if (AXIS == 0) { hkBeginOverlap(bp->m_markers, node, idx, other, out); }
    else { hkpBroadPhaseHandlePair& p = out.expandOne(); p.m_a = node.m_handle; p.m_b = other.m_handle; }
}
template <int AXIS> __forceinline void endOverlap(hkp3AxisSweep* bp, const Node& node, hkUint32 idx, const Node& other, Pairs& out) {
    if (AXIS == 0) { hkEndOverlap(bp->m_markers, node, idx, other, out); }
    else { hkpBroadPhaseHandlePair& p = out.expandOne(); p.m_a = node.m_handle; p.m_b = other.m_handle; }
}

template <int AXIS> __forceinline void updateAxis(hkp3AxisSweep* bp, Node* nodes, Node& node, hkUint32 nodeIndex,
                                                  hkUint32 newMin, hkUint32 newMax, Pairs& newPairs, Pairs& delPairs)
{
    {   // min down
        int pos = node.getMin(AXIS);
        EndPoint* ep = &bp->m_axis[AXIS].m_endPoints[pos];
        hkUint32 v;
        while (newMin < (v = ep[-1].m_value)) {
            hkUint32 oi = ep[-1].m_nodeIndex;
            Node& other = nodes[oi];
            ep[0].m_value = (hkUint16)v;
            ep[0].m_nodeIndex = (hkUint16)oi;
            if (v & 1) {
                if (AXIS == 0) {
                    hkUint32 d = (*(const hkUint32*)&node.max_y - *(const hkUint32*)&other.min_y)
                             | (*(const hkUint32*)&other.max_y - *(const hkUint32*)&node.min_y);
                    other.max_x = (hkUint16)pos;
                    if (!(d & 0x80008000)) beginOverlap<AXIS>(bp, node, nodeIndex, other, newPairs);
                } else {
                    hkUint32 d = node.disjoint(AXIS, other);
                    other.getMax(AXIS) = (hkUint16)pos;
                    if (!d) beginOverlap<AXIS>(bp, node, nodeIndex, other, newPairs);
                }
            } else {
                other.getMin(AXIS) = (hkUint16)pos;
            }
            ep--;
            ep->m_nodeIndex = (hkUint16)nodeIndex;
            pos--;
        }
        node.getMin(AXIS) = (hkUint16)pos;
        ep->m_value = (hkUint16)newMin;
    }
    {   // max up
        EndPoint* ep = &bp->m_axis[AXIS].m_endPoints[node.getMax(AXIS)];
        int delta = 0;
        hkUint32 v;
        while (newMax > (v = ep[1].m_value)) {
            ep++;
            Node& other = nodes[ep->m_nodeIndex];
            delta++;
            ep[-1] = *ep;
            ep->m_nodeIndex = (hkUint16)nodeIndex;
            if ((v & 1) == 0) {
                if (AXIS == 0) {
                    hkUint32 d = (*(const hkUint32*)&node.max_y - *(const hkUint32*)&other.min_y)
                             | (*(const hkUint32*)&other.max_y - *(const hkUint32*)&node.min_y);
                    other.min_x--;
                    if (!(d & 0x80008000)) beginOverlap<AXIS>(bp, node, nodeIndex, other, newPairs);
                } else {
                    hkUint32 d = node.disjoint(AXIS, other);
                    other.getMin(AXIS)--;
                    if (!d) beginOverlap<AXIS>(bp, node, nodeIndex, other, newPairs);
                }
            } else {
                other.getMax(AXIS)--;
            }
        }
        node.getMax(AXIS) += (hkUint16)delta;
    }
    {   // max down
        EndPoint* ep = &bp->m_axis[AXIS].m_endPoints[node.getMax(AXIS)];
        int delta = 0;
        hkUint32 v;
        while (newMax < (v = ep[-1].m_value)) {
            delta--;
            ep--;
            Node& other = nodes[ep->m_nodeIndex];
            ep[1] = *ep;
            ep->m_nodeIndex = (hkUint16)nodeIndex;
            if ((v & 1) == 0) {
                if (AXIS == 0) {
                    hkUint32 d = (*(const hkUint32*)&node.max_y - *(const hkUint32*)&other.min_y)
                             | (*(const hkUint32*)&other.max_y - *(const hkUint32*)&node.min_y);
                    other.min_x++;
                    if (!(d & 0x80008000)) endOverlap<AXIS>(bp, node, nodeIndex, other, delPairs);
                } else {
                    hkUint32 d = node.disjoint(AXIS, other);
                    other.getMin(AXIS)++;
                    if (!d) endOverlap<AXIS>(bp, node, nodeIndex, other, delPairs);
                }
            } else {
                other.getMax(AXIS)++;
            }
        }
        node.getMax(AXIS) += (hkUint16)delta;
        ep->m_value = (hkUint16)newMax;
    }
    {   // min up
        EndPoint* ep = &bp->m_axis[AXIS].m_endPoints[node.getMin(AXIS)];
        int delta = 0;
        hkUint32 v;
        while (newMin > (v = ep[1].m_value)) {
            ep++;
            Node& other = nodes[ep->m_nodeIndex];
            delta++;
            ep[-1] = *ep;
            ep->m_nodeIndex = (hkUint16)nodeIndex;
            if (v & 1) {
                if (AXIS == 0) {
                    hkUint32 d = (*(const hkUint32*)&node.max_y - *(const hkUint32*)&other.min_y)
                             | (*(const hkUint32*)&other.max_y - *(const hkUint32*)&node.min_y);
                    other.max_x--;
                    if (!(d & 0x80008000)) endOverlap<AXIS>(bp, node, nodeIndex, other, delPairs);
                } else {
                    hkUint32 d = node.disjoint(AXIS, other);
                    other.getMax(AXIS)--;
                    if (!d) endOverlap<AXIS>(bp, node, nodeIndex, other, delPairs);
                }
            } else {
                other.getMin(AXIS)--;
            }
        }
        node.getMin(AXIS) += (hkUint16)delta;
        ep->m_value = (hkUint16)newMin;
    }
}

// FUNCTION: 00b27ec0
void hkp3AxisSweep::updateNode(const hkpBroadPhaseHandle* object, const hkAabbUint32& aabb, Pairs& newPairs, Pairs& delPairs)
{
    Node* nodes = m_nodes.m_data;
    hkUint32 nodeIndex = object->m_id;
    Node& node = nodes[nodeIndex];
    updateAxis<0>(this, nodes, node, nodeIndex, aabb.m_min[0], aabb.m_max[0], newPairs, delPairs);
    updateAxis<1>(this, nodes, node, nodeIndex, aabb.m_min[1], aabb.m_max[1], newPairs, delPairs);
    updateAxis<2>(this, nodes, node, nodeIndex, aabb.m_min[2], aabb.m_max[2], newPairs, delPairs);
}
