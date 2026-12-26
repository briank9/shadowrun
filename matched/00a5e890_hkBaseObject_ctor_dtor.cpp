// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destructor of the packed convex shape: frees its list.
// NAME: hkPackedConvexVerticesShape_dtor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsIdx;

struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
};

inline hkThreadMemory& getThreadMemory() {
    return *(hkThreadMemory*)TlsGetValue(g_tlsIdx);
}

struct hkArray16 {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    ~hkArray16() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            getThreadMemory().deallocateChunk(m_data, cap * 16, 0x15);
        }
    }
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct __declspec(novtable) Obj : hkBaseObject {
    int m_pad[4];
    hkArray16 m_arr;
    virtual ~Obj();
};

// FUNCTION: 00a5e890 ??1Obj@@UAE@XZ
Obj::~Obj() {}
