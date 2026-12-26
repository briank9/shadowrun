// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Physics] Constructor of an object that sweeps a shape through the world: own matrix and a phantom with the shape, filter numbers and a pointer back.
// NAME: ShapeCaster_ctor

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkMemoryTlsIndex;

struct hkThreadMemory {
    char pad00[0x60];
    void* m_smallFreeLists; // 0x60
    int m_smallFreeCount;   // 0x64
    void* allocateChunkSlow(int bucket);
    void* allocateChunk(int nbytes, int type);
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4& v) { *this = v; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};

struct hkRotation {
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
};

struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;

    __forceinline hkTransform(const hkTransform& t) {
        const hkVector4 r0 = t.m_rotation.getColumn(0);
        const hkVector4 r1 = t.m_rotation.getColumn(1);
        const hkVector4 r2 = t.m_rotation.getColumn(2);
        const hkVector4 r3 = t.m_rotation.getColumn(3);
        m_rotation.getColumn(0) = r0;
        m_rotation.getColumn(1) = r1;
        m_rotation.getColumn(2) = r2;
        m_rotation.getColumn(3) = r3;
    }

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
};

struct hkShape;

struct hkSimplePropertyValue {
    unsigned __int64 m_data;
    hkSimplePropertyValue(void* p) : m_data((unsigned long)p) {}
};

struct hkSimpleShapePhantom {
    char pad00[0x140];
    void* operator new(unsigned int) {
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkMemoryTlsIndex);
        void* p = mem->allocateChunk(0x140, 0x2f);
        *(unsigned short*)((char*)p + 4) = 0x140;
        return p;
    }
    void operator delete(void*);
    hkSimpleShapePhantom(const hkShape* shape, const hkTransform& t, unsigned int info);
    void addProperty(unsigned int key, hkSimplePropertyValue value);
};

struct __declspec(novtable) hkCdBodyPairCollector {
    hkCdBodyPairCollector() { reset(); }
    virtual ~hkCdBodyPairCollector() {}
    virtual void addCdBodyPair() = 0;
    virtual void reset() { m_earlyOut = false; }
    bool m_earlyOut;
};

struct hkRootCdBodyPair { void* a; void* b; int c; int d; };

struct hkInplaceArray16 {
    hkRootCdBodyPair* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkRootCdBodyPair m_storage[16];
    hkInplaceArray16() { m_size = 0; m_data = m_storage; m_capacityAndFlags = 16 | 0x80000000; }
    void clear() { m_size = 0; }
};

struct hkAllCdBodyPairCollector : hkCdBodyPairCollector {
    hkAllCdBodyPairCollector() { reset(); }
    virtual ~hkAllCdBodyPairCollector();
    virtual void addCdBodyPair();
    virtual void reset() { m_hits.clear(); hkCdBodyPairCollector::reset(); }
    hkInplaceArray16 m_hits;
};

struct ShapeCaster {
    virtual ~ShapeCaster();
    hkAllCdBodyPairCollector m_collector;  // 0x04
    hkSimpleShapePhantom* m_phantom;       // 0x118
    hkTransform* m_transform;              // 0x11c
    ShapeCaster(unsigned short a, unsigned short b, const hkTransform* t, const hkShape* shape);
};

// FUNCTION: 00bd6cc0
ShapeCaster::ShapeCaster(unsigned short a, unsigned short b, const hkTransform* t, const hkShape* shape)
{
    m_transform = new hkTransform(*t);
    m_phantom = new hkSimpleShapePhantom(shape, *m_transform, ((unsigned int)b << 16) | a);
    m_phantom->addProperty(4, hkSimplePropertyValue(this));
}
