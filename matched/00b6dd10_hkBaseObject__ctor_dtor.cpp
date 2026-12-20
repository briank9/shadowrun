// STATUS: 57.9% (from twin 00aba310)
// FLAGS: /O2 /Oy /Gy
struct hkThreadMemory {
    void __thiscall deallocateChunk(void* p, int nbytes, int type);
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsIndex;

static inline hkThreadMemory& getThreadMemory()
{
    return *(hkThreadMemory*)TlsGetValue(g_tlsIndex);
}

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    ~hkArray()
    {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            getThreadMemory().deallocateChunk(m_data, cap * (int)sizeof(T), 0x15);
        }
    }
};

struct Vec4 {
    float x, y, z, w;
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct __declspec(novtable) MyObj : public hkBaseObject {
    char pad[0x18];
    hkArray<Vec4> m_arr1;
    hkArray<int> m_arr2;

    ~MyObj() {}
};

// FUNCTION: 00b6dd10 ??1MyObj@@UAE@XZ
void anchor_00b6dd10(MyObj* p) { p->MyObj::~MyObj(); }
