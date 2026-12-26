// STATUS: MATCH (gen_clusters: C11)
// DOES: [Containers] Creates a Havok array with the given number of entries and room for 1 in the object itself, at +0x0c.
// NAME: HkInplaceArray_ctor1_00ad1a90
// hkInplaceArray<T, 1>(int size) ctor: hkArray(m_storage, size, 1) -> data = inline storage (+0xc),
// size, capacity 1 | DONT_DEALLOCATE_FLAG.
struct Elem { int v; };
struct hkArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray(Elem* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | 0x80000000) {}
};
struct hkInplaceArray : hkArray {
    Elem m_storage[1];
    hkInplaceArray(int size);
};

// FUNCTION: 00ad1a90
hkInplaceArray::hkInplaceArray(int size) : hkArray(m_storage, size, 1) {}
