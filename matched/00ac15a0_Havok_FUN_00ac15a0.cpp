// STATUS: MATCH (gen_clusters: F15)
// DOES: [Containers] Takes the entry with the given number out of a Havok array (entries of 4 bytes) by moving the last entry into its place.
// NAME: HkArray_RemoveAt4_00ac15a0
// hkArray<T*>::removeAt(i): m_data[i] = m_data[--m_size] (unordered remove).
struct hkArray { void** m_data; int m_size; int m_capacityAndFlags; void removeAt(int i); };

// FUNCTION: 00ac15a0
void hkArray::removeAt(int i) { m_data[i] = m_data[--m_size]; }
