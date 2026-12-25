// STATUS: MATCH (gen_clusters: D02)
// DOES: [Physics] Creates an array over given memory: stores the address, the count and the capacity with the mark that the memory must not be freed.
// hkArray<T>(T* buffer, int size, int capacity) ctor over external storage: capacity | DONT_DEALLOCATE_FLAG.
struct Elem { int v; };
struct hkArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray(Elem* p, int size, int cap);
};

// FUNCTION: 0060b220
hkArray::hkArray(Elem* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | 0x80000000) {}
