// STATUS: MATCH with Havok's float to int rounding as inline assembly (cl only gives a 64-bit fistp, the original has fistp dword)
// NAME: hkContactPointMaterial::setRestitution
// DOES: [Physics] Stores the bounciness of a contact point as 8-bit fixed point with 7 fraction bits.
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
// FUNCTION: 00acbd90
void hkContactPointMaterial::setRestitution(float r)
{
    m_restitution = (unsigned char)hkToIntFast(r * 128.0f);
}
