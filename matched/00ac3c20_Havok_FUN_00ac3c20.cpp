// STATUS: MATCH (gen_clusters: C11)
// hkInplaceArray<T, 256>(int size) ctor: hkArray(m_storage, size, 256) -> data = inline storage (+0xc),
// size, capacity 256 | DONT_DEALLOCATE_FLAG.
struct Elem { int v; };
struct hkArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray(Elem* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | 0x80000000) {}
};
struct hkInplaceArray : hkArray {
    Elem m_storage[256];
    hkInplaceArray(int size);
};

// FUNCTION: 00ac3c20
hkInplaceArray::hkInplaceArray(int size) : hkArray(m_storage, size, 256) {}
