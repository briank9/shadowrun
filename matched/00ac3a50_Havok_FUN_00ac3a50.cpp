// STATUS: MATCH with Havok's float to int rounding as inline assembly (cl only gives a 64-bit fistp, the original has fistp dword)
// NAME: hkContactPointMaterial::setFriction
// DOES: [Physics] Stores the friction of a contact point as 16-bit fixed point with 8 fraction bits.
// NOTE: the rounding is Havok's hkToIntFast, inline assembly in the original (fistp dword without fldcw); see docs/INLINE_ASM.md
// FLAGS: /O2 /Gy /EHsc
static __forceinline int hkToIntFast(float r)
{
    int i;
    // INLINE ASM: Havok rounding
    __asm {
        fld r
        fistp i
    }
    return i;
}
struct hkContactPointMaterial {
    int m_userData;                 // +0x00
    unsigned short m_friction;      // +0x04, 8 fraction bits
    unsigned char m_restitution;    // +0x06, 7 fraction bits
    unsigned char m_pad;
    void setFriction(float r);
    void setRestitution(float r);
};
// FUNCTION: 00ac3a50
void hkContactPointMaterial::setFriction(float r)
{
    m_friction = (unsigned short)hkToIntFast(r * 256.0f);
}
