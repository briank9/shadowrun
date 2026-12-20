// STATUS: 96.0% (988/988B) improved from 4.1% placeholder: real hkBroadPhaseBorder ctor + LocalPair + pipelined 8-dword extents copy; only ecx/edx swapped in lines 05e..0c7
// COMPILER: SP1
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
#include <new>

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
}
extern unsigned long g_tlsMem;

struct hkMemory {
    void* __thiscall allocChunk(int size, int memClass);
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct __declspec(align(16)) hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
    __forceinline void setMinMax(float x0, float y0, float z0, float x1, float y1, float z1) {
        m_min.x = x0; m_min.y = y0; m_min.z = z0; m_min.w = 0.0f;
        m_max.x = x1; m_max.y = y1; m_max.z = z1; m_max.w = 0.0f;
    }
};

struct hkAabbPhantom {
    char pad_00[0x04];
    short m_memSizeAndFlags;
    char pad_06[0x22];
    unsigned char m_type;
    hkAabbPhantom(const hkAabb& aabb, unsigned int collisionFilterInfo);
    void __thiscall addPhantomOverlapListener(void* l);
};

struct hkWorld {
    char pad_00[0x2e0];
    hkAabb m_broadPhaseExtents;
    void __thiscall addPhantom(hkAabbPhantom* p);
    void __thiscall addWorldDeletionListener(void* l);
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkReferencedObject : hkBaseObject {
    short m_memSizeAndFlags;
    short m_refCount;
    hkReferencedObject() : m_refCount(1) {}
};

struct hkWorldDeletionListener {
    virtual void worldDeletedCallback(hkWorld* world) {}
};

struct hkPhantomOverlapListener {
    virtual void phantomAddedCallback(hkAabbPhantom* p) {}
};

struct hkBroadPhaseBorder : hkReferencedObject, hkWorldDeletionListener, hkPhantomOverlapListener {
    hkWorld* m_world;
    hkAabbPhantom* m_phantoms[6];
    int m_type;

    hkBroadPhaseBorder(hkWorld* world, int type);
};

// FUNCTION: 00ad2600
hkBroadPhaseBorder::hkBroadPhaseBorder(hkWorld* world, int type)
    : m_world(world), m_type(type)
{
    if (m_memSizeAndFlags != 0) {
        m_refCount++;
    }
    world->addWorldDeletionListener(static_cast<hkWorldDeletionListener*>(this));

    struct __declspec(align(16)) LocalPair {
        hkAabb extents;
        hkAabb box;
    } lp;

    volatile unsigned int* d = (volatile unsigned int*)&lp.extents;
    hkWorld* w = m_world;
    unsigned int a = *(const unsigned int*)&w->m_broadPhaseExtents.m_min.x;
    unsigned int b = *(const unsigned int*)&w->m_broadPhaseExtents.m_min.y;
    d[0] = a; a = *(const unsigned int*)&w->m_broadPhaseExtents.m_min.z;
    d[1] = b; b = *(const unsigned int*)&w->m_broadPhaseExtents.m_min.w;
    d[2] = a; a = *(const unsigned int*)&w->m_broadPhaseExtents.m_max.x;
    d[3] = b; b = *(const unsigned int*)&w->m_broadPhaseExtents.m_max.y;
    d[4] = a; a = *(const unsigned int*)&w->m_broadPhaseExtents.m_max.z;
    d[5] = b; b = *(const unsigned int*)&w->m_broadPhaseExtents.m_max.w;
    d[6] = a;
    d[7] = b;

    lp.box.setMinMax(lp.extents.m_max.x, lp.extents.m_min.y, lp.extents.m_min.z, lp.extents.m_max.x, lp.extents.m_max.y, lp.extents.m_max.z);
    {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsMem);
        hkAabbPhantom* ph = (hkAabbPhantom*)mem->allocChunk(0xa0, 0x2f);
        ph->m_memSizeAndFlags = 0xa0;
        hkAabbPhantom* obj = new (ph) hkAabbPhantom(lp.box, 0);
        obj->m_type = 3;
        obj->addPhantomOverlapListener(static_cast<hkPhantomOverlapListener*>(this));
        m_phantoms[0] = obj;
        world->addPhantom(obj);
    }
    lp.box.setMinMax(lp.extents.m_min.x, lp.extents.m_min.y, lp.extents.m_min.z, lp.extents.m_min.x, lp.extents.m_max.y, lp.extents.m_max.z);
    {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsMem);
        hkAabbPhantom* ph = (hkAabbPhantom*)mem->allocChunk(0xa0, 0x2f);
        ph->m_memSizeAndFlags = 0xa0;
        hkAabbPhantom* obj = new (ph) hkAabbPhantom(lp.box, 0);
        obj->m_type = 3;
        obj->addPhantomOverlapListener(static_cast<hkPhantomOverlapListener*>(this));
        m_phantoms[1] = obj;
        world->addPhantom(obj);
    }
    lp.box.setMinMax(lp.extents.m_min.x, lp.extents.m_max.y, lp.extents.m_min.z, lp.extents.m_max.x, lp.extents.m_max.y, lp.extents.m_max.z);
    {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsMem);
        hkAabbPhantom* ph = (hkAabbPhantom*)mem->allocChunk(0xa0, 0x2f);
        ph->m_memSizeAndFlags = 0xa0;
        hkAabbPhantom* obj = new (ph) hkAabbPhantom(lp.box, 0);
        obj->m_type = 3;
        obj->addPhantomOverlapListener(static_cast<hkPhantomOverlapListener*>(this));
        m_phantoms[2] = obj;
        world->addPhantom(obj);
    }
    lp.box.setMinMax(lp.extents.m_min.x, lp.extents.m_min.y, lp.extents.m_min.z, lp.extents.m_max.x, lp.extents.m_min.y, lp.extents.m_max.z);
    {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsMem);
        hkAabbPhantom* ph = (hkAabbPhantom*)mem->allocChunk(0xa0, 0x2f);
        ph->m_memSizeAndFlags = 0xa0;
        hkAabbPhantom* obj = new (ph) hkAabbPhantom(lp.box, 0);
        obj->m_type = 3;
        obj->addPhantomOverlapListener(static_cast<hkPhantomOverlapListener*>(this));
        m_phantoms[3] = obj;
        world->addPhantom(obj);
    }
    lp.box.setMinMax(lp.extents.m_min.x, lp.extents.m_min.y, lp.extents.m_max.z, lp.extents.m_max.x, lp.extents.m_max.y, lp.extents.m_max.z);
    {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsMem);
        hkAabbPhantom* ph = (hkAabbPhantom*)mem->allocChunk(0xa0, 0x2f);
        ph->m_memSizeAndFlags = 0xa0;
        hkAabbPhantom* obj = new (ph) hkAabbPhantom(lp.box, 0);
        obj->m_type = 3;
        obj->addPhantomOverlapListener(static_cast<hkPhantomOverlapListener*>(this));
        m_phantoms[4] = obj;
        world->addPhantom(obj);
    }
    lp.box.setMinMax(lp.extents.m_min.x, lp.extents.m_min.y, lp.extents.m_min.z, lp.extents.m_max.x, lp.extents.m_max.y, lp.extents.m_min.z);
    {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsMem);
        hkAabbPhantom* ph = (hkAabbPhantom*)mem->allocChunk(0xa0, 0x2f);
        ph->m_memSizeAndFlags = 0xa0;
        hkAabbPhantom* obj = new (ph) hkAabbPhantom(lp.box, 0);
        obj->m_type = 3;
        obj->addPhantomOverlapListener(static_cast<hkPhantomOverlapListener*>(this));
        m_phantoms[5] = obj;
        world->addPhantom(obj);
    }
}
