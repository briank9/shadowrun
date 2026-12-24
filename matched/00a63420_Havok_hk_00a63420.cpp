// STATUS: MATCH
// DOES: [Physics] Tells whether two collision filter values may collide: by the parts of the same system, otherwise by the table of layers.
// FLAGS: /O2 /Gy
struct hkBool { char m_bool; __forceinline hkBool() {} __forceinline hkBool(bool b) { m_bool = b; } __forceinline hkBool& operator=(bool b) { m_bool = b; return *this; } };
struct hkGroupFilter { char m_pad[0x34]; unsigned int m_collisionLookupTable[32]; hkBool isCollisionEnabled(unsigned int a, unsigned int b) const; };
// FUNCTION: 00a63420
hkBool hkGroupFilter::isCollisionEnabled(unsigned int a, unsigned int b) const
{
    if (((a ^ b) & 0xffff0000) == 0 && (a & 0xffff0000) != 0) {
        if ((((b >> 5) ^ a) & 0x3e0) == 0) return false;
        if ((((a >> 5) ^ b) & 0x3e0) == 0) return false;
        return true;
    }
    return (m_collisionLookupTable[a & 0x1f] & (1 << (b & 0x1f))) != 0;
}
