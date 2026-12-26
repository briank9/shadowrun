// STATUS: MATCH
// COMPILER: SP1
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// DOES: [Physics] Constructor of the border of the world: puts six thin box phantoms around it and listens for bodies that touch them.
// NAME: hkBroadPhaseBorder_ctor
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

    hkVector4 mn = m_world->m_broadPhaseExtents.m_min;
    hkVector4 mx = m_world->m_broadPhaseExtents.m_max;
    hkAabb box;

    box.setMinMax(mx.x, mn.y, mn.z, mx.x, mx.y, mx.z);
    {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsMem);
        hkAabbPhantom* ph = (hkAabbPhantom*)mem->allocChunk(0xa0, 0x2f);
        ph->m_memSizeAndFlags = 0xa0;
        hkAabbPhantom* obj = new (ph) hkAabbPhantom(box, 0);
        obj->m_type = 3;
        obj->addPhantomOverlapListener(static_cast<hkPhantomOverlapListener*>(this));
        m_phantoms[0] = obj;
        world->addPhantom(obj);
    }
    box.setMinMax(mn.x, mn.y, mn.z, mn.x, mx.y, mx.z);
    {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsMem);
        hkAabbPhantom* ph = (hkAabbPhantom*)mem->allocChunk(0xa0, 0x2f);
        ph->m_memSizeAndFlags = 0xa0;
        hkAabbPhantom* obj = new (ph) hkAabbPhantom(box, 0);
        obj->m_type = 3;
        obj->addPhantomOverlapListener(static_cast<hkPhantomOverlapListener*>(this));
        m_phantoms[1] = obj;
        world->addPhantom(obj);
    }
    box.setMinMax(mn.x, mx.y, mn.z, mx.x, mx.y, mx.z);
    {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsMem);
        hkAabbPhantom* ph = (hkAabbPhantom*)mem->allocChunk(0xa0, 0x2f);
        ph->m_memSizeAndFlags = 0xa0;
        hkAabbPhantom* obj = new (ph) hkAabbPhantom(box, 0);
        obj->m_type = 3;
        obj->addPhantomOverlapListener(static_cast<hkPhantomOverlapListener*>(this));
        m_phantoms[2] = obj;
        world->addPhantom(obj);
    }
    box.setMinMax(mn.x, mn.y, mn.z, mx.x, mn.y, mx.z);
    {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsMem);
        hkAabbPhantom* ph = (hkAabbPhantom*)mem->allocChunk(0xa0, 0x2f);
        ph->m_memSizeAndFlags = 0xa0;
        hkAabbPhantom* obj = new (ph) hkAabbPhantom(box, 0);
        obj->m_type = 3;
        obj->addPhantomOverlapListener(static_cast<hkPhantomOverlapListener*>(this));
        m_phantoms[3] = obj;
        world->addPhantom(obj);
    }
    box.setMinMax(mn.x, mn.y, mx.z, mx.x, mx.y, mx.z);
    {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsMem);
        hkAabbPhantom* ph = (hkAabbPhantom*)mem->allocChunk(0xa0, 0x2f);
        ph->m_memSizeAndFlags = 0xa0;
        hkAabbPhantom* obj = new (ph) hkAabbPhantom(box, 0);
        obj->m_type = 3;
        obj->addPhantomOverlapListener(static_cast<hkPhantomOverlapListener*>(this));
        m_phantoms[4] = obj;
        world->addPhantom(obj);
    }
    box.setMinMax(mn.x, mn.y, mn.z, mx.x, mx.y, mn.z);
    {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsMem);
        hkAabbPhantom* ph = (hkAabbPhantom*)mem->allocChunk(0xa0, 0x2f);
        ph->m_memSizeAndFlags = 0xa0;
        hkAabbPhantom* obj = new (ph) hkAabbPhantom(box, 0);
        obj->m_type = 3;
        obj->addPhantomOverlapListener(static_cast<hkPhantomOverlapListener*>(this));
        m_phantoms[5] = obj;
        world->addPhantom(obj);
    }
}
