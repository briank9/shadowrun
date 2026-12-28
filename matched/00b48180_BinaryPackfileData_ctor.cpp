// STATUS: MATCH
// FUNCTION: 00b48180
// FLAGS: /O2 /Gy
// DOES: [Files] Constructor of the reader for binary Havok files, with an empty record for the loaded data.
// NAME: hkBinaryPackfileReader_ctor

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
    unsigned long g_tlsSlot_b48180;
}

struct hkThreadMemory_b48180 {
    void* allocateChunk(int nbytes, int memClass);
};

struct hkBaseObject_b48180 {
    virtual ~hkBaseObject_b48180() {}
};

struct hkReferencedObject_b48180 : hkBaseObject_b48180 {
    unsigned short m_memSizeAndFlags;
    signed short m_referenceCount;
    hkReferencedObject_b48180() : m_referenceCount(1) {}
};

struct SubObj_b48180 {
    int pad[3];
    SubObj_b48180();
};

struct SubAllocBase_b48180 : hkReferencedObject_b48180 {
    int pad[0x10];
    SubAllocBase_b48180();
};

struct SubAlloc_b48180 : SubAllocBase_b48180 {
    SubAlloc_b48180() {}
    static void* operator new(unsigned int nbytes) {
        hkThreadMemory_b48180* tm = (hkThreadMemory_b48180*)TlsGetValue(g_tlsSlot_b48180);
        void* p = tm->allocateChunk(nbytes, 0x13);
        *(unsigned short*)((char*)p + 4) = (unsigned short)nbytes;
        return p;
    }
};

struct hkInplaceArray_b48180 {
    void** m_data;
    int m_size;
    unsigned int m_capacityAndFlags;
    void* m_storage[16];
    hkInplaceArray_b48180() : m_data(m_storage), m_size(0), m_capacityAndFlags(0x80000010) {}
};

struct PackfileDataBase_b48180 : hkReferencedObject_b48180 {
    SubObj_b48180 m_8;
    PackfileDataBase_b48180() {}
};

struct BinaryPackfileData : PackfileDataBase_b48180 {
    void* m_14;
    int m_18;
    int m_1c;
    hkInplaceArray_b48180 m_20;
    int m_6c;
    int m_70;
    int m_74;

    BinaryPackfileData();
};

BinaryPackfileData::BinaryPackfileData()
    : m_18(0), m_1c(0), m_6c(0), m_70(0), m_74(0) {
    m_14 = new SubAlloc_b48180();
}
