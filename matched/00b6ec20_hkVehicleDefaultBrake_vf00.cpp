// STATUS: 25.0% scalar deleting dtor diff
// FLAGS: /O2 /Gy

typedef unsigned int DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;

struct hkMemory {
    void freeBlock(void* p, unsigned int size, int tag);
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
        mem->freeBlock(obj, obj->m_memSizeAndFlags, 0xb);
    }
};

struct hkVehicleDefaultBrake : hkReferencedObject {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;

    virtual ~hkVehicleDefaultBrake();
};

// FUNCTION: 00b6ec20
hkVehicleDefaultBrake::~hkVehicleDefaultBrake() {
    if ((m_capacityAndFlags & 0x80000000) == 0) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
        mem->freeBlock(m_data, cap * 12, 0x15);
    }
}
