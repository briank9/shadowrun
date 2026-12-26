// STATUS: MATCH (gen_clusters: C11)
// DOES: [Containers] Creates a Havok array with the given number of entries and room for 1024 in the object itself, at +0x0c.
// NAME: HkInplaceArray_ctor1024
// hkInplaceArray<T, 1024>(int size) ctor: hkArray(m_storage, size, 1024) -> data = inline storage (+0xc),
// size, capacity 1024 | DONT_DEALLOCATE_FLAG.
struct Elem { int v; };
struct hkArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray(Elem* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | 0x80000000) {}
};
struct hkInplaceArray : hkArray {
    Elem m_storage[1024];
    hkInplaceArray(int size);
};

// FUNCTION: 00b346a0
hkInplaceArray::hkInplaceArray(int size) : hkArray(m_storage, size, 1024) {}
