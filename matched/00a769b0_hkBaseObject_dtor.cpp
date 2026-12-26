// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destructor of the multi ray against convex shape agent: frees its list of contact point numbers.
// NAME: hkMultiRayConvexAgent_dtor_00a769b0

typedef unsigned int DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;

struct hkMemory {
    void deallocateChunk(void* p, int nbytes, int tag);
};
static __forceinline hkMemory* getMemory() { return (hkMemory*)TlsGetValue(g_tlsIndex); }

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkArrayShort {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;

    ~hkArrayShort() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3FFFFFFF;
            getMemory()->deallocateChunk(m_data, cap * 2, 0x15);
        }
    }
};

struct hkObj_00a769b0 {
    hkBaseObject m_base;
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    char m_pad08[4];
    hkArrayShort m_arr;

    ~hkObj_00a769b0();
};

// FUNCTION: 00a769b0
hkObj_00a769b0::~hkObj_00a769b0() {
}
