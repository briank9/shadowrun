// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Completes a chain of stiff springs loaded from a file: vtable, empty list and the bridge atom that points to itself.
// NAME: hkStiffSpringChainData_FinishLoaded_00ab0e60
struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
    virtual ~hkReferencedObject() {}
};
struct Sub {
    int pad0;
    int pad4;
    void* m_ptr;
    void set(void* p);
    void init() { set(m_ptr); }
};
struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
};
struct hkStiffSpringChainData : hkReferencedObject {
    int pad8;
    Sub m_sub;
    hkArray m_arr;
    static void* operator new(unsigned int, void* p) { return p; }
    static void operator delete(void*, void*) {}
    __forceinline hkStiffSpringChainData() {
        m_sub.init();
        m_arr.m_data = 0;
        m_arr.m_size = 0;
        m_arr.m_capacityAndFlags = 0x80000000;
        m_sub.set(this);
    }
};

// FUNCTION: 00ab0e60 _create_hkStiffSpringChainData
extern "C" void create_hkStiffSpringChainData(void* p) {
    if (p) new (p) hkStiffSpringChainData();
}
