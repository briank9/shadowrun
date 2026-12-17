// STATUS: MATCH (gen_clusters: F28)
// hkArray<T*>::pushBack(e) on a member array at +0x178: grow via hkArrayUtil::_reserveMore when full.
struct hkArrayUtil { static void __cdecl _reserveMore(void* array, int sizeElem); };
struct hkArray {
    void** m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void pushBack(void* e) { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(void*)); m_data[m_size++] = e; }
};
struct X {
    char pad_0[0x178];
    hkArray arr;                                       // +0x178
    void Add(void* e);
};

// FUNCTION: 00aa5cb0
void X::Add(void* e) { arr.pushBack(e); }
