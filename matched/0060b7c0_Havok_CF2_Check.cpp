// STATUS: MATCH
// DOES: [Physics] Tells whether two objects may collide by their collision filters.
// NAME: Havok::CollisionFilter::IsEnabled
// FUNCTION: 0060b7c0
class hkBool {
public:
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    char m_bool;
};
struct CF2 {
    virtual void vf00();
    char pad_4[0x30];
    unsigned int m_table[32];
    hkBool Check(unsigned int infoA, unsigned int infoB) const;
};
hkBool CF2::Check(unsigned int infoA, unsigned int infoB) const {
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
    return (m_table[infoA & 0x1f] & (1 << (infoB & 0x1f))) != 0;
}
