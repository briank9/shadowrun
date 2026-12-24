// STATUS: MATCH
// FILLER: __assume in ~WorldLock makes no code; it sets the address form of the lock (lea ecx,[eax+0x130])
// DOES: [Physics] Switches the character's phantom to another collision shape; if the new shape starts penetrating, restores the old shape and position.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct hkCriticalSection {
    void enter();   // 0xbbb660
    void leave();   // 0xbbb6a0
};
struct World {
    char pad[0x130];
    hkCriticalSection lock;      // 0x130
    char pad2[0x24 - sizeof(hkCriticalSection)];
    struct hkpWorld* world;      // 0x154
};
extern World* g_world;

struct WorldLock {
    __forceinline WorldLock() { g_world->lock.enter(); }
    // FILLER: the assume gives lea ecx,[eax+0x130] instead of add
    __forceinline ~WorldLock() { World* w = g_world; __assume(w != 0); w->lock.leave(); }
};

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; __forceinline float getDistance() const { return m_separatingNormal.w; } };
struct hkBool { char m_bool; __forceinline hkBool(bool b) { m_bool = (char)b; } __forceinline operator bool() const { return m_bool != 0; } __forceinline hkBool& operator|=(bool b) { m_bool = (char)(m_bool | b); return *this; } __forceinline hkBool operator|(bool b) const { return hkBool((m_bool | b) != 0); } };
struct hkRootCdPoint { hkContactPoint m_contact; const void* m_rootCollidableA; const void* m_rootCollidableB; };

struct hkCdPointCollector {
    float m_earlyOutDistance;
    __forceinline hkCdPointCollector() {}
    __forceinline void reset() { m_earlyOutDistance = 3.40282e+38f; }
    virtual ~hkCdPointCollector() {}
    virtual void addCdPoint(const struct hkCdPoint& e) = 0;
};
struct hkClosestCdPointCollector : public hkCdPointCollector {
    hkRootCdPoint m_hitPoint;
    __forceinline hkClosestCdPointCollector() { reset(); }
    __forceinline void reset() { m_hitPoint.m_rootCollidableA = 0; m_hitPoint.m_contact.m_separatingNormal.w = 3.40282e+38f; hkCdPointCollector::reset(); }
    virtual void addCdPoint(const struct hkCdPoint& e);
};
struct hkAllCdPointCollector : public hkCdPointCollector {
    int m_pad[2];
    hkRootCdPoint* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkRootCdPoint m_storage[8];
    __forceinline hkAllCdPointCollector() { m_data = m_storage; m_capacityAndFlags = 0x80000008; reset(); }
    __forceinline void reset() { m_size = 0; hkCdPointCollector::reset(); }
    __forceinline int getNumHits() const { return m_size; }
    __forceinline const hkRootCdPoint* getHits() const { return m_data; }
    virtual ~hkAllCdPointCollector();        // 0x610040
    virtual void addCdPoint(const struct hkCdPoint& e);
};

struct hkLinearCastInput {
    hkVector4 m_to;
    float m_maxExtraPenetration;
    float m_startPointTolerance;
    __forceinline hkLinearCastInput() {}
    __forceinline hkLinearCastInput(const hkVector4& p, float a, float b) { m_to = p; m_startPointTolerance = b; m_maxExtraPenetration = a; }
};

struct hkShape;
struct hkShapePhantom {
    virtual void v0();
    virtual void v1();
    virtual void setShape(const hkShape* s);     // +0x08
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void setPositionAndLinearCast(const hkVector4& pos, const hkLinearCastInput& in,
                                          hkCdPointCollector& cast, hkCdPointCollector* start); // +0x30
    int m_memSizeAndFlags;
    void* m_world;
    void* m_userData;
    const hkShape* m_shape;          // 0x10
    void markForWrite();             // 0xac1810
    void unmarkForWrite();           // 0xac1820
};
struct hkpWorld {
    void removePhantom(hkShapePhantom* p);  // 0xaa4990
    void addPhantom(hkShapePhantom* p);     // 0xaa5950
};
struct Mover {
    const hkVector4& getPosition();         // 0xb58fb0
    void setPosition(const hkVector4& p);   // 0xb58fc0
};
struct ShapeSlot {
    int pad[4];
    const hkShape* shape;   // 0x10
};

struct Chr {
    char pad0[0x18];
    hkShapePhantom* phantom;   // 0x18
    char pad1c[3];
    char enabled;              // 0x1f
    char pad20[0x28];
    Mover* mover;              // 0x48
    char pad4c[0x84];
    ShapeSlot* slots[3];       // 0xd0
    int cur;                   // 0xdc
    bool Switch(int idx);
};

// FUNCTION: 008cc0f0
bool Chr::Switch(int idx)
{
    if (cur == idx) return true;
    if (!enabled || slots[idx] == 0) return false;
    WorldLock lock;
    hkpWorld* world = g_world->world;
    hkShapePhantom* ph = phantom;
    Mover* mv = mover;
    const hkShape* oldShape = ph->m_shape;
    hkVector4 oldPos = mv->getPosition();
    hkVector4 pos;
    pos.x = (float)(oldPos.x + 0.0);
    pos.y = (float)(oldPos.y + 0.0);
    pos.z = (float)(oldPos.z + 0.0);
    pos.w = (float)(oldPos.w + 0.0);
    ph->markForWrite();
    world->removePhantom(ph);
    const hkShape* ns = slots[idx]->shape;
    ph->setShape(ns);
    world->addPhantom(ph);
    ph->unmarkForWrite();
    char blocked = 0;
    hkClosestCdPointCollector castCollector;
    hkAllCdPointCollector startCollector;
    ph->setPositionAndLinearCast(pos, hkLinearCastInput(pos, 0.01f, 0.01f), castCollector, &startCollector);
    for (int i = 0; i < startCollector.m_size; i++) {
        float d = startCollector.m_data[i].m_contact.m_separatingNormal.w;
        int hit = d < -0.01f ? 1 : 0; blocked = (blocked != 0) | hit;
    }
    if (blocked) {
        ph->markForWrite();
        world->removePhantom(ph);
        ph->setShape(oldShape);
        world->addPhantom(ph);
        ph->unmarkForWrite();
        mv->setPosition(oldPos);
        return false;
    }
    mv->setPosition(pos);
    cur = idx;
    return true;
}
