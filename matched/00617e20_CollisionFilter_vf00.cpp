// STATUS: MATCH
// DOES: [Physics] Tells whether a shape may collide with one part of a compound shape, by their collision filters.
// NAME: Havok::CollisionFilter::MayCollide_ShapePart
// hkGroupFilter-style isCollisionEnabled(shape container). The redundant >= test folds away; its extra use of the key gives it ebp, and the Tn on m_type gives the dispatcher edi.
class hkBool {
public:
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    char m_bool;
};

typedef unsigned int hkShapeKey;

class hkShapeContainer {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual unsigned int getCollisionFilterInfo(hkShapeKey key) const;
};

class hkShape {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual const hkShapeContainer* getContainer() const;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    unsigned int m_userData;
    int m_type;
};

class hkShapeCollection : public hkShape {
public:
    hkShapeContainer m_container;
};

struct hkCdBody {
    const hkShape* m_shape;
    hkShapeKey m_shapeKey;
    const void* m_motion;
    const hkCdBody* m_parent;
    __forceinline const struct hkCollidable* getRootCollidable() const;
    const hkShape* getShape() const { return m_shape; }
    hkShapeKey getShapeKey() const { return m_shapeKey; }
    const hkCdBody* getParent() const { return m_parent; }
};

struct hkCollidable : hkCdBody {
    char pad_10[0xc];
    unsigned int m_collisionFilterInfo;   // +0x1c
};

struct hkCollisionDispatcher {
    char pad_0[0x110];
    unsigned int m_shapeFlags[32];
};

struct hkCollisionInput {
    hkCollisionDispatcher* m_dispatcher;
};

__forceinline const hkCollidable* hkCdBody::getRootCollidable() const
{
    const hkCdBody* body = this;
    while (body->m_parent) body = body->m_parent;
    return static_cast<const hkCollidable*>(body);
}

class CollisionFilter {
public:
    virtual hkBool isCollisionEnabled(const hkCollisionInput& input, const hkCdBody& a, const hkCdBody& b, const hkShapeContainer& bContainer, hkShapeKey bKey) const;
    char pad_4[0x24];
    unsigned int m_collisionLookupTable[32];

    __forceinline hkBool isEnabled(unsigned int infoA, unsigned int infoB) const
    {
        if (0 == ((infoA ^ infoB) & 0xffff0000)) {
            if ((infoA & 0xffff0000) != 0) {
                int idA = (infoA >> 5) & 0x1f;
                int ignoreB = (infoB >> 10) & 0x1f;
                if (idA == ignoreB) return false;
                int idB = (infoB >> 5) & 0x1f;
                int ignoreA = (infoA >> 10) & 0x1f;
                if (idB == ignoreA) return false;
                if (ignoreB == 0) return false;
                if (ignoreA == 0) return false;
            }
        }
        return (m_collisionLookupTable[infoA & 0x1f] & (1 << (infoB & 0x1f))) != 0;
    }
};

template<class T> inline T Tn(T x){ return x ? x : x; }
// FUNCTION: 00617e20
hkBool CollisionFilter::isCollisionEnabled(const hkCollisionInput& input, const hkCdBody& a, const hkCdBody& b, const hkShapeContainer& bContainer, hkShapeKey bKey) const
{
    unsigned int infoB = bContainer.getCollisionFilterInfo(bKey);
    unsigned int infoA;
    if (a.getShapeKey() >= (hkShapeKey)-1 && a.getShapeKey() == (hkShapeKey)-1) {
        infoA = a.getRootCollidable()->m_collisionFilterInfo;
    } else {
        const hkCdBody* p = a.getParent();
        do {
            unsigned int flags = input.m_dispatcher->m_shapeFlags[Tn(p->m_shape->m_type)];
            if ((unsigned char)(flags >> 2) & 1) {
                const hkShapeContainer& c = static_cast<const hkShapeCollection*>(p->m_shape)->m_container;
                infoA = c.getCollisionFilterInfo(a.getShapeKey());
                goto done;
            }
            if ((unsigned char)(flags >> 19) & 1) {
                infoA = p->m_shape->getContainer()->getCollisionFilterInfo(a.getShapeKey());
                goto done;
            }
            if ((unsigned char)(flags >> 16) & 1) {
                infoA = a.getRootCollidable()->m_collisionFilterInfo;
                goto done;
            }
            if ((unsigned char)(flags >> 17) & 1) {
                return true;
            }
            p = p->getParent();
        } while (p);
        infoA = 0;
    }
done:
    return isEnabled(infoA, infoB);
}
