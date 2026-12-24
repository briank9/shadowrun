// STATUS: MATCH
// DOES: [Physics] Tells whether a ray may hit a body by their collision filters.
// NAME: Havok::CollisionFilter::IsRayEnabled
class hkBool {
public:
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    hkBool(const hkBool& o) { m_bool = o.m_bool; }
    char m_bool;
};

struct hkCollidable {
    char pad_0[0x1c];
    unsigned int m_collisionFilterInfo;
};

struct hkFilterInput {
    char pad_0[0x24];
    unsigned int m_filterInfo;
};

class CollisionFilter {
public:
    virtual void vf00();
    virtual hkBool isCollisionEnabled(const hkFilterInput& a, const hkCollidable& b) const;
    char pad_4[0x30];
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

// FUNCTION: 0060c7c0
hkBool CollisionFilter::isCollisionEnabled(const hkFilterInput& a, const hkCollidable& b) const
{
    return isEnabled(a.m_filterInfo, b.m_collisionFilterInfo);
}
