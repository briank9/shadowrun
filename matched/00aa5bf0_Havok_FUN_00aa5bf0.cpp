// STATUS: MATCH (gen_clusters: F28)
// DOES: [Containers] Adds the argument to the end of the Havok array at +0x148 of the object (entries of 4 bytes) and doubles its room first when it is full.
// NAME: HkArray_PushBack4_00aa5bf0
// hkArray<T*>::pushBack(e) on a member array at +0x148: grow via hkArrayUtil::_reserveMore when full.
struct hkArrayUtil { static void __cdecl _reserveMore(void* array, int sizeElem); };
struct hkArray {
    void** m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void pushBack(void* e) { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(void*)); m_data[m_size++] = e; }
};
struct X {
    char pad_0[0x148];
    hkArray arr;                                       // +0x148
    void Add(void* e);
};

// FUNCTION: 00aa5bf0
void X::Add(void* e) { arr.pushBack(e); }
