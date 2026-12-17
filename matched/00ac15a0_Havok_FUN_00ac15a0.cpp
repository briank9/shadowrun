// STATUS: MATCH (gen_clusters: F15)
// hkArray<T*>::removeAt(i): m_data[i] = m_data[--m_size] (unordered remove).
struct hkArray { void** m_data; int m_size; int m_capacityAndFlags; void removeAt(int i); };

// FUNCTION: 00ac15a0
void hkArray::removeAt(int i) { m_data[i] = m_data[--m_size]; }
