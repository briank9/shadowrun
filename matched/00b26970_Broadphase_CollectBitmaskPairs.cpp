// STATUS: 82.2% by bytes, but only 19 wrong rows (the older version had 83.2% and 40); left: right 16-byte node; the node pointer offset is 0x1c, the original has 0x24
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
struct Node { hkUint32 minYZ, maxYZ; hkUint16 min_x, max_x; Handle* m_handle; __forceinline hkUint32 lo() const { return minYZ; } __forceinline hkUint32 hi() const { return maxYZ; }
  template<class O> __forceinline hkUint32 yzDisjoint(const O& other) const { return ((other.hi() - lo()) | (hi() - other.lo())) & 0x80008000; } __forceinline hkUint32 isMarker() const { return (hkUint32)m_handle & 1; } };
struct Query { hkUint32 minYZ, maxYZ; __forceinline hkUint32 lo() const { return minYZ; } __forceinline hkUint32 hi() const { return maxYZ; }
  template<class O> __forceinline hkUint32 yzDisjoint(const O& other) const { return ((other.hi() - lo()) | (hi() - other.lo())) & 0x80008000; } };
typedef Node QT;
static __forceinline void collect(const Node* node, Handle* key, const QT& query, int listOnly, hkArray<Pair>* pairs, hkArray<const Node*>* nodes) { if (node->yzDisjoint(query)) return; if (node->isMarker()) return; Handle* h = (Handle*)node->m_handle; if (!listOnly) { Pair p; p.m_a = key; p.m_b = (Handle*)h; pairs->pushBack(p); } else nodes->pushBackUnchecked(node); }
static __forceinline void collectR(const Node& nd, Handle* key, const QT& query, int listOnly, hkArray<Pair>* pairs, hkArray<const Node*>* nodes) { const Node* node = &nd; if (node->yzDisjoint(query)) return; if (node->isMarker()) return; Handle* h = (Handle*)node->m_handle; if (!listOnly) { Pair p; p.m_a = key; p.m_b = (Handle*)h; pairs->pushBack(p); } else nodes->pushBackUnchecked(node); }
struct Broadphase { char pad[0x70]; Node* m_nodes; int m_numNodes; void Collect(Handle* key, const hkUint32* bits, const QT& query, int listOnly, hkArray<Pair>* pairs, hkArray<const Node*>* nodes); };
// FUNCTION: 00b26970
void Broadphase::Collect(Handle* key, const hkUint32* bits, const QT& query, int listOnly, hkArray<Pair>* pairs, hkArray<const Node*>* nodes)
{
  Node const* row = m_nodes; const hkUint32* end = bits + (m_numNodes >> 5) + 1;
  for (; bits < end; row += 32, ++bits) { const Node* c = row; for (hkUint32 mask = *bits; mask; c += 4, mask >>= 4) { if (mask & 15) { if (mask & 1) { const Node* node = c; if (!(node->yzDisjoint(query))) { if (!node->isMarker()) { Handle* h = (Handle*)node->m_handle; if (!listOnly) { Pair p; p.m_a = key; p.m_b = (Handle*)h; pairs->pushBack(p); } else nodes->pushBackUnchecked(node); } } } if (mask & 2) { const Node* node = c + 1; if (!(node->yzDisjoint(query))) { if (!node->isMarker()) { Handle* h = (Handle*)node->m_handle; if (!listOnly) { Pair p; p.m_a = key; p.m_b = (Handle*)h; pairs->pushBack(p); } else nodes->pushBackUnchecked(node); } } } if (mask & 4) { const Node* node = c + 2; if (!(node->yzDisjoint(query))) { if (!node->isMarker()) { Handle* h = (Handle*)node->m_handle; if (!listOnly) { Pair p; p.m_a = key; p.m_b = (Handle*)h; pairs->pushBack(p); } else nodes->pushBackUnchecked(node); } } } if (mask & 8) { const Node* node = c + 3; if (!(node->yzDisjoint(query))) { if (!node->isMarker()) { Handle* h = (Handle*)node->m_handle; if (!listOnly) { Pair p; p.m_a = key; p.m_b = (Handle*)h; pairs->pushBack(p); } else nodes->pushBackUnchecked(node); } } } } } }
}
