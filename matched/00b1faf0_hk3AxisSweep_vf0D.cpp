// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Finds all objects whose bounding box overlaps that of one broad phase object and records the pairs.
// NAME: hkp3AxisSweep::reQuerySingleObject (Havok 5.1 name, inferred from the parameters)
// NOTE: node2 stands for the parameter of an inlined bit field query; it fixes the operand order.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  int pad_4[7];
  char* m_stackCurrent;                                // +0x20
  int pad_24; char* m_stackBase; char* m_stackEnd;     // +0x28, +0x2c
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  __forceinline void* allocateStack(int n) {
    n = (n + 16) & ~15; char* c = m_stackCurrent; char* x = c + n;
    if (x <= m_stackEnd) { m_stackCurrent = x; return c; }
    return onStackOverflow(n);
  }
  __forceinline void deallocateStack(void* p) { m_stackCurrent = (char*)p; if (p == m_stackBase) onStackUnderflow(p); }
};
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };
template <class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    T* begin() { return m_data; }
    int getSize() const { return m_size; }
    void pushBack(const T& t) { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); m_data[m_size++] = t; }
    __forceinline int indexOf(const T& t) const {
        int i = 0;
        if (m_size > 0) {
            const T* p = m_data;
            for (; i < m_size; i++, p++) {
                if (*p == t) { if (i > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); return i; }
            }
        }
        return -1;
    }
    __forceinline void removeAt(int i) { m_size--; m_data[i] = m_data[m_size]; }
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
    struct hkpBpEndPoint { hkUint16 m_value; hkUint16 m_nodeIndex; };
    struct hkpBpAxis { hkArray<hkpBpEndPoint> m_endPoints; };
    struct hkpBpMarker { hkUint32 m_nodeIndex; hkArray<hkUint16> m_overlappingObjects; };
    char m_pad0[0x70];
    hkArray<hkpBpNode> m_nodes;
    hkpBpAxis m_axis[3];
    int m_numMarkers; int m_ld2;
    hkpBpMarker* m_markers;
    __forceinline hkpBpMarker& getMarker(hkUint32 offset) const { return *(hkpBpMarker*)((char*)m_markers + offset); }
    __forceinline int getBitFieldSize() const { return ((m_nodes.getSize() >> 5) + 1) * 4 + 16; }
    void setBitsBasedOnXInterval(int numNodes, int x, const hkpBpNode& query, hkUint16 skip, hkUint32* bitField) const;
    void queryBitField(const hkpBroadPhaseHandle* object, const hkpBpNode& node, const hkUint32* bitField, hkArray<hkpBroadPhaseHandlePair>& pairs) const;
    void reQuerySingleObject(hkpBroadPhaseHandle* object, hkArray<hkpBroadPhaseHandlePair>& pairs) const;
    void removePairsInBitField(hkpBroadPhaseHandle* object, hkUint16 nodeIndex, const hkUint32* bitField, const hkpBpNode& node, hkArray<hkpBroadPhaseHandlePair>& pairs);
};

// FUNCTION: 00b1faf0
void hkp3AxisSweep::reQuerySingleObject(hkpBroadPhaseHandle* object, hkArray<hkpBroadPhaseHandlePair>& pairs) const
{
  int numNodes = m_nodes.getSize();
  hkUint32* bitField = (hkUint32*)hkThreadMemory::getInstance().allocateStack((numNodes >> 5) * 4 + 32);
  hkUint32 id = object->m_id;
  const hkUint32* p = bitField;
  const hkpBpNode& node = m_nodes.m_data[id];
  setBitsBasedOnXInterval(numNodes, m_axis[0].m_endPoints.m_data[node.min_x].m_value, node, hkUint16(id), bitField);
  const hkpBpNode* nodes = m_nodes.m_data;
  const hkpBpNode& node2 = node;
  const hkUint32* end = bitField + (m_nodes.getSize() >> 5) + 1;
  for (; p < end; nodes += 32, p++)
  {
    const hkpBpNode* cur = nodes;
    hkUint32 mask = *p;
    while (mask)
    {
      if ((mask & 0xff) == 0) { cur += 8; mask >>= 8; continue; }
      if ((mask & 1) && !cur->yzDisjoint(node2))
      {
        if (!cur->isMarker())
        {
          hkpBroadPhaseHandlePair q; q.m_a = object; q.m_b = cur->m_handle;
          pairs.pushBack(q);
        }
      }
      cur++; mask >>= 1;
    }
  }
  hkThreadMemory::getInstance().deallocateStack(bitField);
}
