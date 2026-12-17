// STATUS: MATCH (gen_clusters: C11)
// hkInplaceArray<T, 128>(int size) ctor: hkArray(m_storage, size, 128) -> data = inline storage (+0x10),
// size, capacity 128 | DONT_DEALLOCATE_FLAG.
struct __declspec(align(16)) Elem { float v[4]; };   // hkVector4-like: storage padded to +0x10
struct hkArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray(Elem* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | 0x80000000) {}
};
struct hkInplaceArray : hkArray {
    Elem m_storage[128];
    hkInplaceArray(int size);
};

// FUNCTION: 00b2a460
hkInplaceArray::hkInplaceArray(int size) : hkArray(m_storage, size, 128) {}
