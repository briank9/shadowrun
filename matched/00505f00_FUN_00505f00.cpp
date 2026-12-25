// STATUS: MATCH (gen_clusters: C11)
// DOES: [Physics] Creates a Havok array that uses the memory behind it, with room for 16 entries.
// hkInplaceArray<T, 16>(int size) ctor: hkArray(m_storage, size, 16) -> data = inline storage (+0xc),
// size, capacity 16 | DONT_DEALLOCATE_FLAG.
struct Elem { int v; };
struct hkArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray(Elem* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | 0x80000000) {}
};
struct hkInplaceArray : hkArray {
    Elem m_storage[16];
    hkInplaceArray(int size);
};

// FUNCTION: 00505f00
hkInplaceArray::hkInplaceArray(int size) : hkArray(m_storage, size, 16) {}
