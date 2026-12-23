// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkp3AxisSweep::updateAabbs
// DOES: [Physics] Moves a batch of objects' bounding boxes in the collision broad phase and records which object pairs start or stop overlapping.
// Each AABB is quantized to 16-bit axis values (convertAabb, same as 00b25b20), then the single object update of 00b27ec0 is inlined.
// NOTE: `delta++` before `ep++` in the two upward loops gives the same instructions but a different loop alignment (0x90 padding).
// NOTE: the named `pos` in the min-up block matters: without it two pairs of 16-bit loads swap registers (99.9%).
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
struct hkQuadReal { float v[4]; };
union hkIntUnion64 { hkUint16 u16[4]; hkUint32 u32[2]; };
class __declspec(align(16)) hkVector4 {
public:
    hkQuadReal m_quad;
    float& operator()(int i) { return m_quad.v[i]; }
    const float& operator()(int i) const { return m_quad.v[i]; }
    void setAdd4(const hkVector4& a, const hkVector4& b) {
        m_quad.v[0] = a.m_quad.v[0] + b.m_quad.v[0]; m_quad.v[1] = a.m_quad.v[1] + b.m_quad.v[1];
        m_quad.v[2] = a.m_quad.v[2] + b.m_quad.v[2]; m_quad.v[3] = a.m_quad.v[3] + b.m_quad.v[3];
    }
    void mul4(const hkVector4& a) {
        m_quad.v[0] *= a.m_quad.v[0]; m_quad.v[1] *= a.m_quad.v[1];
        m_quad.v[2] *= a.m_quad.v[2]; m_quad.v[3] *= a.m_quad.v[3];
    }
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
        m_quad.v[0] = a.m_quad.v[0] < b.m_quad.v[0] ? a.m_quad.v[0] : b.m_quad.v[0];
        m_quad.v[1] = a.m_quad.v[1] < b.m_quad.v[1] ? a.m_quad.v[1] : b.m_quad.v[1];
        m_quad.v[2] = a.m_quad.v[2] < b.m_quad.v[2] ? a.m_quad.v[2] : b.m_quad.v[2];
        m_quad.v[3] = a.m_quad.v[3] < b.m_quad.v[3] ? a.m_quad.v[3] : b.m_quad.v[3];
    }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
        m_quad.v[0] = a.m_quad.v[0] > b.m_quad.v[0] ? a.m_quad.v[0] : b.m_quad.v[0];
        m_quad.v[1] = a.m_quad.v[1] > b.m_quad.v[1] ? a.m_quad.v[1] : b.m_quad.v[1];
        m_quad.v[2] = a.m_quad.v[2] > b.m_quad.v[2] ? a.m_quad.v[2] : b.m_quad.v[2];
        m_quad.v[3] = a.m_quad.v[3] > b.m_quad.v[3] ? a.m_quad.v[3] : b.m_quad.v[3];
    }
    __forceinline void setZero4() { m_quad.v[0] = m_quad.v[1] = m_quad.v[2] = m_quad.v[3] = 0.0f; }
    __forceinline void setMax0(const hkVector4& a) {
        m_quad.v[0] = a.m_quad.v[0] > 0.0f ? a.m_quad.v[0] : 0.0f;
        m_quad.v[1] = a.m_quad.v[1] > 0.0f ? a.m_quad.v[1] : 0.0f;
        m_quad.v[2] = a.m_quad.v[2] > 0.0f ? a.m_quad.v[2] : 0.0f;
        m_quad.v[3] = a.m_quad.v[3] > 0.0f ? a.m_quad.v[3] : 0.0f;
    }
};

extern const hkVector4 g_quantMax;
struct hkAabb { hkVector4 m_min; hkVector4 m_max; };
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
            hkUint16 r = hkUint16((other.max_y - min_y) | (max_x - other.min_x) | (other.max_x - min_x) | (max_y - other.min_y));
            return r & 0x8000;
        }
        __forceinline BpInt& getMin(int axis) { if (axis == 0) return min_x; if (axis == 1) return min_y; return min_z; }
        __forceinline BpInt& getMax(int axis) { if (axis == 0) return max_x; if (axis == 1) return max_y; return max_z; }
        __forceinline hkUint32 disjoint(int axis, const hkpBpNode& other) const {
            return axis == 1 ? xzDisjoint(other) : xyDisjoint(other);
        }
    };
    struct hkpBpEndPoint {
        BpInt m_value;
        BpInt m_nodeIndex;
    };
    struct hkpBpAxis { hkArray<hkpBpEndPoint> m_endPoints; };
    struct hkpBpMarker;
    char m_pad0[0x40];
    hkVector4 m_offsetLow, m_offsetHigh, m_scale;
    hkArray<hkpBpNode> m_nodes;
    hkpBpAxis m_axis[3];
    int m_numMarkers; int m_ld2;
    hkpBpMarker* m_markers;
    void updateAabbs(hkpBroadPhaseHandle* objects[], const hkAabb* aabbs, int numObjects,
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
            delta++;
            ep++;
            Node& other = nodes[ep->m_nodeIndex];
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
        hkUint32 pos = node.getMin(AXIS); EndPoint* ep = &bp->m_axis[AXIS].m_endPoints[pos];
        int delta = 0;
        hkUint32 v;
        while (newMin > (v = ep[1].m_value)) {
            delta++;
            ep++;
            Node& other = nodes[ep->m_nodeIndex];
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

__forceinline void convertToUint16WithClip(const hkVector4& in, const hkVector4& offset, const hkVector4& scale,
                                const hkVector4& min, const hkVector4& max, hkIntUnion64& out, hkVector4& x)
{
    x.setAdd4(in, offset);
    x.mul4(scale);
    x.setMin4(x, max);
    x.setMax4(x, min);
    union { hkQuadReal q; hkUint32 i[4]; } u;
    hkVector4 m; m(0)=m(1)=m(2)=m(3)=65536.0f;
    x.setAdd4(x, m);
    u.q = x.m_quad;
    out.u16[0] = hkUint16(u.i[0] >> 7);
    out.u16[1] = hkUint16(u.i[1] >> 7);
    out.u16[2] = hkUint16(u.i[2] >> 7);
    out.u16[3] = hkUint16(u.i[3] >> 7);
}
// FUNCTION: 00b21010
void hkp3AxisSweep::updateAabbs(hkpBroadPhaseHandle* objects[], const hkAabb* aabbs, int numObjects, Pairs& newPairs, Pairs& delPairs)
{
    hkpBroadPhaseHandle** end = objects + numObjects;
    for (hkpBroadPhaseHandle** o = objects; o < end; o++, aabbs++)
    {
        hkAabbUint32 aabb;
        {
            hkVector4 zero; zero.setZero4();
            hkVector4 x0, x1; struct Q { hkIntUnion64 mi, ma; } q; hkIntUnion64& mi = q.mi; hkIntUnion64& ma = q.ma;
            convertToUint16WithClip(aabbs->m_min, m_offsetLow, m_scale, zero, g_quantMax, mi, x0);
            convertToUint16WithClip(aabbs->m_max, m_offsetHigh, m_scale, zero, g_quantMax, ma, x1);
            aabb.m_min[0] = mi.u16[0] & 0xfffe;
            aabb.m_min[1] = mi.u16[1] & 0xfffe;
            aabb.m_min[2] = mi.u16[2] & 0xfffe;
            aabb.m_max[0] = ma.u16[0] | 1;
            aabb.m_max[1] = ma.u16[1] | 1;
            aabb.m_max[2] = ma.u16[2] | 1;
        }
        const hkpBroadPhaseHandle* object = *o;
        Node* nodes = m_nodes.m_data;
        hkUint32 nodeIndex = object->m_id;
        Node& node = nodes[nodeIndex];
        updateAxis<0>(this, nodes, node, nodeIndex, aabb.m_min[0], aabb.m_max[0], newPairs, delPairs);
        updateAxis<1>(this, nodes, node, nodeIndex, aabb.m_min[1], aabb.m_max[1], newPairs, delPairs);
        updateAxis<2>(this, nodes, node, nodeIndex, aabb.m_min[2], aabb.m_max[2], newPairs, delPairs);
    }
}
