// STATUS: MATCH (gen_clusters: I47)
// DOES: [Containers] Removes an array entry by putting the last one in its place.
// NAME: hkArray_EraseSwap_00a9fdb0
// hkArray<T>::removeAt(i) for an 8-byte T: `m_data[i] = m_data[--m_size];`.
struct E { int a, b; };
struct hkArray { E* m_data; int m_size; int m_capacityAndFlags; void removeAt(int i); };

// FUNCTION: 00a9fdb0
void hkArray::removeAt(int i) { m_data[i] = m_data[--m_size]; }
