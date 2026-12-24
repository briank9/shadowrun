// STATUS: MATCH
// DOES: [Physics] Tells whether a ray may hit one part of a compound shape, by their collision filters.
// NAME: Havok::CollisionFilter::MayCollide_RayPart
class hkBool {
public:
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    char m_bool;
};

struct hkShapeRayCastInput {
    char pad_0[0x20];
    unsigned int m_filterInfo;
};

struct hkCdBody;
typedef unsigned int hkShapeKey;

class hkShapeContainer {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual unsigned int getCollisionFilterInfo(hkShapeKey key) const;
};

class CollisionFilter {
public:
    virtual hkBool isCollisionEnabled(const hkShapeRayCastInput& aInput, const hkCdBody& b, const hkShapeContainer& bContainer, hkShapeKey bKey) const;
    char pad_4[0x20];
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

// FUNCTION: 00617a20
hkBool CollisionFilter::isCollisionEnabled(const hkShapeRayCastInput& aInput, const hkCdBody& b, const hkShapeContainer& bContainer, hkShapeKey bKey) const
{
    unsigned int infoB = bContainer.getCollisionFilterInfo(bKey);
    return isEnabled(aInput.m_filterInfo, infoB);
}
