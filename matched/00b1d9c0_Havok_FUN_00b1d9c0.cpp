// STATUS: MATCH (gen_clusters: D02)
// hkArray<T>(T* buffer, int size, int capacity) ctor over external storage: capacity | DONT_DEALLOCATE_FLAG.
struct Elem { int v; };
struct hkArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray(Elem* p, int size, int cap);
};

// FUNCTION: 00b1d9c0
hkArray::hkArray(Elem* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | 0x80000000) {}
