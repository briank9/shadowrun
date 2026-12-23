// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Sweeps along the x axis of the collision broad phase and adds or removes all overlapping pairs that involve at least one object of a marked set.
// NOTE: member name is a guess. no-code knobs: "if (0) ExtUse(&x)" keeps self and bit in memory; types as in 00b26730 and 00b27ec0.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
void ExtUse(const void*);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cl);   // 0xa49ce0
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };
template <class T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline hkArray() {}
  __forceinline hkArray(T* b, int size, int cap) : m_data(b), m_size(size), m_capacityAndFlags(cap | 0x80000000) {}
  __forceinline ~hkArray() { if ((m_capacityAndFlags & 0x80000000) == 0) hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15); }
  __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  __forceinline T* begin() { return m_data; }
  __forceinline const T* begin() const { return m_data; }
  __forceinline int getSize() const { return m_size; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline const T& operator[](int i) const { return m_data[i]; }
  __forceinline void pushBack(const T& t) { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); m_data[m_size++] = t; }
  __forceinline T& expandOne() { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); return m_data[m_size++]; }
  __forceinline int indexOf(const T& t) const {
    int i = 0;
    if (m_size > 0) {
      const T* p = m_data;
      for (; i < m_size; i++, p++) if (*p == t) return i;
    }
    return -1;
  }
  __forceinline void pushBackI(int t) { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); m_data[m_size++] = (T)t; }
  __forceinline int indexOfI(int t) const { for (int i = 0; i < m_size; i++) if (m_data[i] == (T)t) return i; return -1; }
  __forceinline void removeAt(int i) { m_size--; m_data[i] = m_data[m_size]; }
};
template <class T, int N> struct hkInplaceArray : hkArray<T> {
  T m_storage[N];
  __forceinline hkInplaceArray() : hkArray<T>(m_storage, 0, N) {}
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
  struct hkpBpEndPoint { hkUint16 m_value; hkUint16 m_nodeIndex; __forceinline int isMaxPoint() const { return m_value & 1; } };
  struct hkpBpAxis { hkArray<hkpBpEndPoint> m_endPoints; };
  struct hkpBpMarker { hkUint32 m_nodeIndex; hkArray<hkUint16> m_overlappingObjects; };
  char m_pad0[0x70];
  hkArray<hkpBpNode> m_nodes;           // +0x70
  hkpBpAxis m_axis[3];                  // +0x7c
  int m_numMarkers; int m_ld2;
  hkpBpMarker* m_markers;               // +0xa8
  __forceinline hkpBpMarker& getMarker(hkUint32 offset) const { return *(hkpBpMarker*)((char*)m_markers + offset); }
  static __forceinline int getBit(const hkUint32* bitField, int i) { return bitField[i >> 5] & (1 << (i & 0x1f)); }
  __forceinline void processOverlap(const hkpBpNode* node, const hkArray<hkUint16>& list, int i, hkArray<hkpBroadPhaseHandlePair>& pairs, bool add) const {
    const hkpBpNode* m = node;
    const hkpBpNode* other = &m_nodes[list[i]];
    if (node->yzDisjoint(*other)) return;
    if (!node->isMarker()) {
      if (!other->isMarker()) {
        hkpBroadPhaseHandlePair& p = pairs.expandOne();
        p.m_a = other->m_handle;
        p.m_b = node->m_handle;
        return;
      }
      m = other; other = node;
    }
    int index = (int)(other - m_nodes.begin());
    hkpBpMarker& marker = getMarker(m->markerOffset());
    if (add) marker.m_overlappingObjects.pushBackI(index);
    else marker.m_overlappingObjects.removeAt(marker.m_overlappingObjects.indexOfI(index));
  }
  void processBatch(const hkUint32* bitField, hkArray<hkpBroadPhaseHandlePair>& pairs, bool add) const;
};
// FUNCTION: 00b238d0
void hkp3AxisSweep::processBatch(const hkUint32* bitField, hkArray<hkpBroadPhaseHandlePair>& pairs, bool add) const
{
  const hkp3AxisSweep* self = this; if (0) ExtUse(&self);
  hkInplaceArray<hkUint16, 256> marked;
  hkInplaceArray<hkUint16, 256> others;
  const hkpBpEndPoint* end = m_axis[0].m_endPoints.begin() + m_axis[0].m_endPoints.getSize() - 1;
  const hkpBpEndPoint* ep = m_axis[0].m_endPoints.begin() + 1;
  for (; ep < end; ep++) {
    int nodeIndex = ep->m_nodeIndex;
    int bit = getBit(bitField, nodeIndex);
    if (0) ExtUse(&bit);
    if (ep->isMaxPoint()) {
      hkArray<hkUint16>& list = bit ? (hkArray<hkUint16>&)marked : (hkArray<hkUint16>&)others;
      list.removeAt(list.indexOfI(nodeIndex));
      continue;
    }
    const hkpBpNode* node = &self->m_nodes[nodeIndex];
    for (int i = 0; i < marked.getSize(); i++) self->processOverlap(node, marked, i, pairs, add);
    if (bit) {
      for (int i = 0; i < others.getSize(); i++) self->processOverlap(node, others, i, pairs, add);
      marked.pushBackI(nodeIndex);
    } else others.pushBackI(nodeIndex);
  }
}
