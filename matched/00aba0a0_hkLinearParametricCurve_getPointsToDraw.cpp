// STATUS: 85.1% (348/348B; cached src/dst/n float-field copy triggers exact 4x x87 unroll, +0x10 induction offset diff, /O2 /Gy)
// FUNCTION: 0x00aba0a0
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsIndex;

struct hkMemory {
    void* allocateChunk(int numBytes, int cls);
    void deallocateChunk(void* p, int numBytes, int cls);
};

struct hkVector4 {
    float x, y, z, w;
};

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline void operator=(const hkArray& other) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        if (cap < other.m_size) {
            if ((m_capacityAndFlags & 0x80000000) == 0) {
                hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
                mem->deallocateChunk(m_data, cap * sizeof(T), 0x15);
            }
            hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
            m_data = (T*)mem->allocateChunk(other.m_size * sizeof(T), 0x15);
            m_capacityAndFlags = (m_capacityAndFlags & 0x40000000) | other.m_size;
        }
        int n = other.m_size;
        m_size = n;
        const T* src = other.m_data;
        T* dst = m_data;
        for (int i = 0; i < n; ++i) {
            dst[i].x = src[i].x;
            dst[i].y = src[i].y;
            dst[i].z = src[i].z;
            dst[i].w = src[i].w;
        }
    }
};

struct hkLinearParametricCurve {
    char pad_00[0x20];
    hkArray<hkVector4> m_points;

    void getPointsToDraw(hkArray<hkVector4>& pointsOut) const;
};

void hkLinearParametricCurve::getPointsToDraw(hkArray<hkVector4>& pointsOut) const {
    pointsOut = m_points;
}
