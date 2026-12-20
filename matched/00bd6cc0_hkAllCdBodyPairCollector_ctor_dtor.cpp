// STATUS: 23.3%
// FUNCTION: 0x00bd6cc0
// FLAGS: /O2 /Gy /EHa /arch:SSE2 /MD

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkMemoryTlsIndex;

struct hkThreadMemory {
    char pad00[0x60];
    void* m_smallFreeLists; // 0x60
    int m_smallFreeCount;   // 0x64
    void* allocateChunkSlow(int bucket);
    void* allocateChunk(int nbytes, int type);
};

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkRotation {
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
};

struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;

    void* operator new(unsigned int) {
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkMemoryTlsIndex);
        void* p = mem->m_smallFreeLists;
        if (p) {
            mem->m_smallFreeCount--;
            mem->m_smallFreeLists = *(void**)p;
            return p;
        }
        return mem->allocateChunkSlow(5);
    }

    __forceinline hkTransform(const hkTransform& o) {
        hkVector4 c0 = o.m_rotation.m_col0;
        hkVector4 c1 = o.m_rotation.m_col1;
        hkVector4 c2 = o.m_rotation.m_col2;
        hkVector4 tr = o.m_translation;
        m_rotation.m_col0.x = c0.x;
        m_rotation.m_col0.y = c0.y;
        m_rotation.m_col0.z = c0.z;
        m_rotation.m_col0.w = c0.w;
        m_rotation.m_col1.x = c1.x;
        m_rotation.m_col1.y = c1.y;
        m_rotation.m_col1.z = c1.z;
        m_rotation.m_col1.w = c1.w;
        m_rotation.m_col2.x = c2.x;
        m_rotation.m_col2.y = c2.y;
        m_rotation.m_col2.z = c2.z;
        m_rotation.m_col2.w = c2.w;
        m_translation.x = tr.x;
        m_translation.y = tr.y;
        m_translation.z = tr.z;
        m_translation.w = tr.w;
    }
};

struct hkShape;

struct hkPhantom {
    char pad00[0x140];
    void* operator new(unsigned int) {
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkMemoryTlsIndex);
        void* p = mem->allocateChunk(0x140, 0x2f);
        *(unsigned short*)((char*)p + 4) = 0x140;
        return p;
    }
    void operator delete(void*);
    hkPhantom(const hkShape* shape, const hkTransform* t, unsigned int info);
    void registerListener(int type, void* listener, int arg);
};

struct hkBaseCollector {
    virtual ~hkBaseCollector();
};

struct hkCollectorBase2 {
    virtual void vf01() = 0;
};

struct hkAllCdBodyPairCollector : hkBaseCollector, hkCollectorBase2 {
    bool m_earlyOut;                // 0x08
    char pad09[3];
    void* m_hitsData;               // 0x0c
    int m_hitsSize;                 // 0x10
    unsigned int m_hitsCap;         // 0x14
    char m_storage[0x100];          // 0x18
    hkPhantom* m_phantom;           // 0x118
    hkTransform* m_transform;       // 0x11c

    hkAllCdBodyPairCollector(unsigned short a, unsigned short b, const hkTransform* t, const hkShape* shape);
    virtual void vf01();
};

hkAllCdBodyPairCollector::hkAllCdBodyPairCollector(unsigned short a, unsigned short b, const hkTransform* t, const hkShape* shape)
    : m_hitsData(m_storage)
    , m_hitsCap(0x80000010)
    , m_hitsSize(0)
    , m_earlyOut(false)
{
    m_transform = new hkTransform(*t);
    unsigned int info = ((unsigned int)b << 16) | (unsigned int)a;
    m_phantom = new hkPhantom(shape, m_transform, info);
    m_phantom->registerListener(4, this, 0);
}
