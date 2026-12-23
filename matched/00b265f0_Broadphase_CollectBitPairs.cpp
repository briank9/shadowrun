// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Adds the object pairs that start to overlap to the list, for every broad phase node marked in a bit field.
// hkp3AxisSweep: bit field query that adds pairs, partner of 00b26730 (the member name is a guess); types as in 00b27ec0.
// NOTE: the _ReadWriteBarrier pair emits no code; it counts as one more use of mask and orders two stack reloads.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };
template <class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    T* begin() { return m_data; }
    int getSize() const { return m_size; }
    void pushBack(const T& t) { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); m_data[m_size++] = t; }
};
struct hkpBroadPhaseHandle { hkUint32 m_id; };
struct hkpBroadPhaseHandlePair { hkpBroadPhaseHandle* m_a; hkpBroadPhaseHandle* m_b; };
struct hkp3AxisSweep {
    struct hkpBpNode {
        hkUint16 min_y, min_z, max_y, max_z, min_x, max_x;
        hkpBroadPhaseHandle* m_handle;      // odd value: byte offset of a marker + 1
        __forceinline hkUint32 yzDisjoint(const hkpBpNode& other) const {
            return ((*(const hkUint32*)&max_y - *(const hkUint32*)&other.min_y) | (*(const hkUint32*)&other.max_y - *(const hkUint32*)&min_y)) & 0x80008000;
        }
        __forceinline hkUint32 isMarker() const { return (hkUint32)m_handle & 1; }
        __forceinline hkUint32 markerOffset() const { return (hkUint32)m_handle & ~1; }
    };
    struct hkpBpAxis { hkArray<hkUint32> m_endPoints; };
    struct hkpBpMarker { hkUint32 m_nodeIndex; hkArray<hkUint16> m_overlappingObjects; };
    char m_pad0[0x70];
    hkArray<hkpBpNode> m_nodes;
    hkpBpAxis m_axis[3];
    int m_numMarkers; int m_ld2;
    hkpBpMarker* m_markers;
    __forceinline hkpBpMarker& getMarker(hkUint32 offset) const { return *(hkpBpMarker*)((char*)m_markers + offset); }
    void addPairsInBitField(hkpBroadPhaseHandle* object, hkUint16 nodeIndex, const hkUint32* bitField, const hkpBpNode& node, hkArray<hkpBroadPhaseHandlePair>& pairs);
};

// FUNCTION: 00b265f0
void hkp3AxisSweep::addPairsInBitField(hkpBroadPhaseHandle* object, hkUint16 nodeIndex, const hkUint32* bitField, const hkpBpNode& node, hkArray<hkpBroadPhaseHandlePair>& pairs)
{
    const hkpBpNode* nodes = m_nodes.begin();
    const hkUint32* end = bitField + (m_nodes.getSize() >> 5) + 1;
    for (; bitField < end; nodes += 32, bitField++)
    {
        hkUint32 mask = *bitField;
        const hkpBpNode* cur = nodes;
        while (mask)
        {
            if ((int)mask > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
            if ((mask & 0xff) == 0) { cur += 8; mask >>= 8; continue; }
            if ((mask & 1) && !cur->yzDisjoint(node))
            {
                if (!cur->isMarker())
                {
                    hkpBroadPhaseHandlePair p; p.m_a = object; p.m_b = cur->m_handle;
                    pairs.pushBack(p);
                }
                else
                {
                    getMarker(cur->markerOffset()).m_overlappingObjects.pushBack(nodeIndex);
                }
            }
            cur++; mask >>= 1;
        }
    }
}
