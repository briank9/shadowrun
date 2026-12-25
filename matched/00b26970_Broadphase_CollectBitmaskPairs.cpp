// STATUS: MATCH
// DOES: [Physics] Walks the set bits of a mask over broad-phase nodes and collects the ones that overlap the query, either as pairs or as a plain node list.
// FLAGS: /O2 /Gy
typedef unsigned int hkUint32; typedef unsigned short hkUint16;
struct hkArrayUtil { static void __cdecl _reserveMore(void* array, int elemSize); };
template<class T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  __forceinline void pushBackUnchecked(const T& t) { m_data[m_size] = t; m_size++; }
  __forceinline void pushBack(const T& t) { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); m_data[m_size] = t; m_size++; }
  __forceinline T& expandOne() { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); return m_data[m_size++]; } };
struct Handle { hkUint32 m_id; };
struct Pair { Handle* m_a; Handle* m_b; Pair() {} Pair(Handle* a, Handle* b) : m_a(a), m_b(b) {} };
struct Bounds { hkUint32 minYZ, maxYZ; };
struct Node { hkUint32 minYZ, maxYZ; hkUint16 min_x, max_x; unsigned m_handle;
  __forceinline hkUint32 isMarker() const { return (hkUint32)m_handle & 1; }
  __forceinline hkUint32 isDisjointYZ(const Bounds& box) const { unsigned r = box.maxYZ - minYZ; r |= maxYZ - box.minYZ; return r & 0x80008000; } };
struct Broadphase { char pad[0x70]; Node* m_nodes; int m_numNodes; void Collect(Handle* key, const hkUint32* bits, const Bounds& query, int listOnly, hkArray<Pair>* pairs, hkArray<const Node*>* nodes); };
// FUNCTION: 00b26970
void Broadphase::Collect(Handle* key, const hkUint32* bits, const Bounds& query, int listOnly, hkArray<Pair>* pairs, hkArray<const Node*>* nodes)
{
  const Node* row = m_nodes; const hkUint32* end = bits + (m_numNodes >> 5) + 1;
  for (; bits < end; row += 32, ++bits) {
    hkUint32 mask = *bits; const Node* p = row;
    for (; mask; p += 4, mask >>= 4) {
      if (mask & 15) {
        if (mask & 1) { if (!p[0].isDisjointYZ(query) && !p[0].isMarker()) { if (!listOnly) { Pair q; q.m_a = key; q.m_b = (Handle*)p[0].m_handle; pairs->pushBack(q); } else nodes->pushBackUnchecked(&p[0]); } }
        if (mask & 2) { if (!p[1].isDisjointYZ(query) && !p[1].isMarker()) { if (!listOnly) { Pair q; q.m_a = key; q.m_b = (Handle*)p[1].m_handle; pairs->pushBack(q); } else nodes->pushBackUnchecked(&p[1]); } }
        if (mask & 4) { if (!p[2].isDisjointYZ(query) && !p[2].isMarker()) { if (!listOnly) { Pair q; q.m_a = key; q.m_b = (Handle*)p[2].m_handle; pairs->pushBack(q); } else nodes->pushBackUnchecked(&p[2]); } }
        if (mask & 8) { if (!p[3].isDisjointYZ(query) && !p[3].isMarker()) { if (!listOnly) { Pair q; q.m_a = key; q.m_b = (Handle*)p[3].m_handle; pairs->pushBack(q); } else nodes->pushBackUnchecked(&p[3]); } }
      }
    }
  }
}
