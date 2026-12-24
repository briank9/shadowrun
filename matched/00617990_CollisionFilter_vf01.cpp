// STATUS: MATCH
// DOES: [Physics] Tells whether two bodies may collide, by their layers and the groups they belong to.
// NAME: Havok::CollisionFilter::MayCollide_Bodies
class hkBool {
public:
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    char m_bool;
};

struct hkCollidable {
    char pad_0[0x1c];
    unsigned int m_collisionFilterInfo;
};

class CollisionFilter {
public:
    virtual void vf00();
    virtual hkBool isCollisionEnabled(const hkCollidable& a, const hkCollidable& b) const;
    char pad_4[0x28];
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

// FUNCTION: 00617990
hkBool CollisionFilter::isCollisionEnabled(const hkCollidable& a, const hkCollidable& b) const
{
    return isEnabled(a.m_collisionFilterInfo, b.m_collisionFilterInfo);
}
