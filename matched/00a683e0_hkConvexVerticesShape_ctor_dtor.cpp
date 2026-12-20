// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
extern "C" {
    extern unsigned int g_hkTlsIndex;
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int dwTlsIndex);
}

struct hkMemory {
    void* allocateChunk(int nbytes, int tag);              // 0xa49c70
    void deallocateChunk(void* p, int nbytes, int tag);    // 0xa49ce0
};

struct hkVec4 {
    float x, y, z, w;
    hkVec4& operator=(const hkVec4& o) {
        x = o.x; y = o.y; z = o.z; w = o.w;
        return *this;
    }
};

struct hkArrVec4 {
    hkVec4* m_data;
    int m_size;
    int m_capacityAndFlags;

    hkArrVec4() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline void copyFrom(const hkArrVec4& o) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        if (cap < o.m_size) {
            if ((m_capacityAndFlags & 0x80000000) == 0) {
                hkMemory* m = (hkMemory*)TlsGetValue(g_hkTlsIndex);
                m->deallocateChunk(m_data, cap * 16, 0x15);
            }
            hkMemory* m = (hkMemory*)TlsGetValue(g_hkTlsIndex);
            m_data = (hkVec4*)m->allocateChunk(o.m_size * 16, 0x15);
            m_capacityAndFlags = (m_capacityAndFlags & 0x40000000) | o.m_size;
        }
        int n = o.m_size;
        m_size = n;
        const hkVec4* src = o.m_data;
        hkVec4* dst = m_data;
        int i = 0;
        for (; i < n; ++i) {
            dst[i].x = src[i].x;
            dst[i].y = src[i].y;
            dst[i].z = src[i].z;
            dst[i].w = src[i].w;
        }
    }
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    int m_pad08;
    int m_type;
    hkReferencedObject(int t) : m_referenceCount(1), m_pad08(0), m_type(t) {}
};

struct hkConvexVerticesShape : hkReferencedObject {
    float m_radius;
    char pad14[0x2c];
    hkArrVec4 m_arr40;
    int pad4c;
    hkArrVec4 m_verts;

    void init(void* a1, void* a3, void* a2); // 0xa67d20
    hkConvexVerticesShape(void* a1, void* a2, void* a3, const hkArrVec4& verts, float radius);
};

// FUNCTION: 00a683e0
hkConvexVerticesShape::hkConvexVerticesShape(void* a1, void* a2, void* a3, const hkArrVec4& verts, float radius)
    : hkReferencedObject(8), m_radius(radius), m_arr40(), m_verts()
{
    m_verts.copyFrom(verts);
    init(a1, a3, a2);
}
