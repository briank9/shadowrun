// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkp3AxisSweep::getAllAabbs
// DOES: [Physics] Lists the bounding boxes of all real objects in the collision broad phase, leaving out the marker entries.
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
struct hkArrayUtil { static void __cdecl _reserve(void* array, int n, int elemSize); };
template <class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline int getSize() const { return m_size; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline void reserve(int n) { if (getCapacity() < n) hkArrayUtil::_reserve(this, n, sizeof(T)); }
    __forceinline void setSizeUnchecked(int n) { m_size = n; }
};
struct hkpBroadPhaseHandle { hkUint32 m_id; };
struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
struct hkAabb { hkVector4 m_min, m_max; };
struct hkpBpNode {
    hkUint16 min_y, min_z, max_y, max_z, min_x, max_x; hkpBroadPhaseHandle* m_handle;   // odd handle: a marker
    __forceinline hkUint32 isMarker() const { return hkUint32(m_handle) & 1; }
};
struct hkpBpEndPoint { hkUint16 m_value, m_nodeIndex; };
struct hkpBpAxis { hkArray<hkpBpEndPoint> m_endPoints; };
struct hkp3AxisSweep {
    char m_pad0[0x70];
    hkArray<hkpBpNode> m_nodes;
    hkpBpAxis m_axis[3];
    int m_numMarkers; int m_ld2; void* m_markers;
    void getAabbFromNode(const hkpBpNode& node, hkAabb& aabb) const;   // 0xb1f670
    void getAllAabbs(hkArray<hkAabb>& allAabbs) const;
};
// FUNCTION: 00b20590
void hkp3AxisSweep::getAllAabbs(hkArray<hkAabb>& allAabbs) const
{
    allAabbs.reserve(m_nodes.getSize() - m_numMarkers);
    allAabbs.setSizeUnchecked(m_nodes.getSize() - m_numMarkers);
    int d = 0;
    for (int i = 0; i < m_nodes.getSize(); i++)
    {
        const hkpBpNode& node = m_nodes[i];
        if (!node.isMarker()) { getAabbFromNode(node, allAabbs[d++]); }
    }
}
