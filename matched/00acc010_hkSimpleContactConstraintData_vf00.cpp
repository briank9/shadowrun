// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys the data of a contact constraint and frees its memory if asked to.
// NAME: hkSimpleContactConstraintData_DeletingDestructor

typedef unsigned int DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;

struct hkMemory {
    void freeBlock(void* p, unsigned int size, int tag);
};

extern void __cdecl hk_00adeb70(void* atom);

struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;

    ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
            mem->freeBlock(m_data, cap, 0x15);
        }
    }
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;

    static void operator delete(void* p) {
        hkReferencedObject* obj = (hkReferencedObject*)p;
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
        mem->freeBlock(obj, obj->m_memSizeAndFlags, 0x2a);
    }
};

struct hkSimpleContactConstraintData : hkReferencedObject {
    char m_pad08[0x04];
    hkArray m_arr;
    char m_pad18[0x10];
    void* m_atom;

    virtual ~hkSimpleContactConstraintData();
};

// FUNCTION: 00acc010
hkSimpleContactConstraintData::~hkSimpleContactConstraintData() {
    if (m_atom) {
        hk_00adeb70(m_atom);
    }
}
