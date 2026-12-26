// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destructor of the multi ray shape: frees its list of rays.
// NAME: hkMultiRayShape_dtor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsIdx;

struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
};

inline hkThreadMemory& getThreadMemory() {
    return *(hkThreadMemory*)TlsGetValue(g_tlsIdx);
}

struct hkArray32 {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    ~hkArray32() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            getThreadMemory().deallocateChunk(m_data, cap * 32, 0x15);
        }
    }
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct __declspec(novtable) Obj : hkBaseObject {
    int m_pad[3];
    hkArray32 m_arr;
    virtual ~Obj();
};

// FUNCTION: 00a5ff20 ??1Obj@@UAE@XZ
Obj::~Obj() {}
