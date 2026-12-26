// STATUS: MATCH (gen_clusters: C11)
// DOES: [Containers] Creates a Havok array with the given number of entries and room for 100 in the object itself, at +0x0c.
// NAME: HkInplaceArray_ctor100
// hkInplaceArray<T, 100>(int size) ctor: hkArray(m_storage, size, 100) -> data = inline storage (+0xc),
// size, capacity 100 | DONT_DEALLOCATE_FLAG.
struct Elem { int v; };
struct hkArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray(Elem* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | 0x80000000) {}
};
struct hkInplaceArray : hkArray {
    Elem m_storage[100];
    hkInplaceArray(int size);
};

// FUNCTION: 00b3b5b0
hkInplaceArray::hkInplaceArray(int size) : hkArray(m_storage, size, 100) {}
