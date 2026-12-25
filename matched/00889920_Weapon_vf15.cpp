// STATUS: MATCH
// DOES: [Objects] Runs the function of the base class and then, if the byte at offset 0x428 is set, marks the object referred to at offset 0xbc (byte at offset 0x20a).
struct VTVBase { virtual void vf15(); };
struct WeaponLookup { int x; int Lookup2(); };
struct Weapon : VTVBase {
    char pad_4[0xb8];
    WeaponLookup lk;
    char pad_c0[0x368];
    unsigned char flag428;
    void vf15();
};

// FUNCTION: 00889920
void Weapon::vf15()
{
    VTVBase::vf15();
    if (flag428 != 0) {
        int r = lk.Lookup2();
        if (r != 0) {
            *(char*)(r + 0x20a) = 1;
        }
    }
}
