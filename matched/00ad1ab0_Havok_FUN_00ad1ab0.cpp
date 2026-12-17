// STATUS: MATCH (gen_clusters: C11)
// hkInplaceArray<T, 10>(int size) ctor: hkArray(m_storage, size, 10) -> data = inline storage (+0xc),
// size, capacity 10 | DONT_DEALLOCATE_FLAG.
struct Elem { int v; };
struct hkArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray(Elem* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | 0x80000000) {}
};
struct hkInplaceArray : hkArray {
    Elem m_storage[10];
    hkInplaceArray(int size);
};

// FUNCTION: 00ad1ab0
hkInplaceArray::hkInplaceArray(int size) : hkArray(m_storage, size, 10) {}
