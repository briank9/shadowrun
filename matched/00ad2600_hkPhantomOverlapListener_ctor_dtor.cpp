// STATUS: 4.1% partial hkBroadPhaseBorder 6-phantom ctor
// FLAGS: /O2 /Gy
#include <new>

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
}
extern unsigned long g_tlsMem;

struct hkMemory {
    void* __thiscall allocChunk(int size, int memClass);
};

struct hkAabb {
    float minX, minY, minZ, minW;
    float maxX, maxY, maxZ, maxW;
};

struct hkAabbPhantom {
    char pad_00[0x04];
    short m_memSizeAndFlags;
    char pad_06[0x22];
    unsigned char m_type;
    hkAabbPhantom(const hkAabb& aabb, unsigned int collisionFilterInfo);
};

struct hkWorld {
    char pad_00[0x2e0];
    float m_minX, m_minY, m_minZ, m_minW;
    float m_maxX, m_maxY, m_maxZ, m_maxW;
    void __thiscall registerChild(hkAabbPhantom* p);
};

struct hkPhantomOverlapListener {
    void* vtbl0;
    short m_memSizeAndFlags;
    short m_refCount;
    void* vtbl1;
    void* vtbl2;
    hkWorld* m_world;
    hkAabbPhantom* m_phantoms[6];
    int m_type;

    void __thiscall initListener(void* p);
    void __thiscall pushPhantom(hkAabbPhantom* p);
    hkPhantomOverlapListener* __thiscall ctor_dtor(hkWorld* world, int type);
};

// FUNCTION: 00ad2600
hkPhantomOverlapListener* __thiscall hkPhantomOverlapListener::ctor_dtor(hkWorld* world, int type) {
    m_refCount = 1;
    m_world = world;
    m_type = type;
    if (m_memSizeAndFlags != 0) {
        m_refCount++;
    }
    initListener(&vtbl1);

    float x0 = m_world->m_minX, y0 = m_world->m_minY, z0 = m_world->m_minZ;
    float x1 = m_world->m_maxX, y1 = m_world->m_maxY, z1 = m_world->m_maxZ;
    hkAabb boxes[6] = {
        { x1, y0, z0, 0.0f, x1, y1, z1, 0.0f },
        { x0, y0, z0, 0.0f, x0, y1, z1, 0.0f },
        { x0, y1, z0, 0.0f, x1, y1, z1, 0.0f },
        { x0, y0, z0, 0.0f, x1, y0, z1, 0.0f },
        { x0, y0, z1, 0.0f, x1, y1, z1, 0.0f },
        { x0, y0, z0, 0.0f, x1, y1, z0, 0.0f },
    };
    for (int i = 0; i < 6; ++i) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsMem);
        hkAabbPhantom* ph = (hkAabbPhantom*)mem->allocChunk(0xa0, 0x2f);
        ph->m_memSizeAndFlags = 0xa0;
        hkAabbPhantom* obj = new (ph) hkAabbPhantom(boxes[i], 0);
        obj->m_type = 3;
        pushPhantom(obj);
        m_phantoms[i] = obj;
        m_world->registerChild(obj);
    }
    return this;
}
