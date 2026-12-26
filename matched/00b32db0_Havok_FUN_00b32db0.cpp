// STATUS: MATCH (gen_clusters: I02)
// DOES: [Physics] If the low 30 bits of the value at +0x08 of the object are less than the argument, gives the Havok array room for the argument entries of 8 bytes.
// hkArray<T>::reserveExactly(n) for a 0x8-byte T: `if (capacity < n) hkArrayUtil::_reserve(this, n, sizeof(T));`.
struct hkArrayUtil { static void __cdecl _reserve(void* array, int reqElem, int sizeElem); };
struct Elem { int v[2]; };               // sizeof 0x8
struct hkArray { Elem* m_data; int m_size; int m_capacityAndFlags; void reserveExactly(int n); };

// FUNCTION: 00b32db0
void hkArray::reserveExactly(int n) { if ((m_capacityAndFlags & 0x3fffffff) < n) hkArrayUtil::_reserve(this, n, sizeof(Elem)); }
