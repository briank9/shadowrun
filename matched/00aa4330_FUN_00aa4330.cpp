// STATUS: MATCH
// DOES: [Physics] Asks the collision filter again for a phantom and a body near it, and enters or removes the overlap.
// NAME: hkWorld_updateFilterOnSinglePhantom
// Havok hkpWorld.cpp static helper: re-run the collision filter for one phantom / collidable pair and
// add/remove the overlap on the phantom (and on the other phantom if the collidable belongs to one).
// Register convention (edi = phantom, esi = collidable, filter on the stack) comes from plain cl because
// the static helper and a caller live in this file.
class hkBool {
public:
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
};

struct hkpCollidable;

struct hkpPhantom {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void addOverlappingCollidable(hkpCollidable* c);             // 0x18
    virtual hkBool isOverlappingCollidableAdded(const hkpCollidable* c); // 0x1c
    virtual void removeOverlappingCollidable(hkpCollidable* c);          // 0x20
    int pad_4[3];
    char m_collidable[0x40];                                              // +0x10
    hkpCollidable* getCollidable() { return (hkpCollidable*)m_collidable; }
};

struct hkpCollidable {
    int pad_0[4];
    signed char m_ownerOffset;      // +0x10
    char pad_11[7];
    char m_type;                    // +0x18
    void* getOwner() const { return (void*)((char*)this + m_ownerOffset); }
};

struct hkpCollidableCollidableFilter {
    virtual void v0();
    virtual hkBool isCollisionEnabled(const hkpCollidable& a, const hkpCollidable& b) const;
};

struct hkpCollisionFilter {
    int pad_0[2];
    hkpCollidableCollidableFilter m_ccFilter;   // +0x08
};

// FUNCTION: 00aa4330
static void updateFilterOnSinglePhantom(hkpPhantom* phantom, hkpCollidable* collidable, hkpCollisionFilter* filter)
{
    hkBool oldOverlap = phantom->isOverlappingCollidableAdded(collidable);
    hkpCollidable* pc = phantom->getCollidable();
    if (filter->m_ccFilter.isCollisionEnabled(*pc, *collidable)) {
        if (!oldOverlap) phantom->addOverlappingCollidable(collidable);
        if (collidable->m_type == 2) {
            hkBool otherOld = ((hkpPhantom*)collidable->getOwner())->isOverlappingCollidableAdded(pc);
            if (!otherOld) ((hkpPhantom*)collidable->getOwner())->addOverlappingCollidable(pc);
        }
    } else {
        if (oldOverlap) phantom->removeOverlappingCollidable(collidable);
        if (collidable->m_type == 2) {
            hkBool otherOld = ((hkpPhantom*)collidable->getOwner())->isOverlappingCollidableAdded(pc);
            if (otherOld) ((hkpPhantom*)collidable->getOwner())->removeOverlappingCollidable(pc);
        }
    }
}

struct World { int pad[0x1b]; hkpCollisionFilter* m_collisionFilter; };

void Caller(World* w, hkpPhantom** ps, hkpCollidable** cs, int n)
{
    for (int i = 0; i < n; i++)
        updateFilterOnSinglePhantom(ps[i], cs[i], w->m_collisionFilter);
}

