// STATUS: MATCH
// DOES: [Game logic] Stores a reference to an object at offset 0x70: the number at offset 4 of the given object, or zero when there is none; virtual function 55 of gaia::Trigger and 1 more class.
// gaia::CinemaTrigger::vf37
struct Src {
    char pad_0[4];
    unsigned int value;
};
struct CinemaTrigger {
    char pad_0[0x70];
    unsigned int field_70;
    void vf37(Src* p);
};
// FUNCTION: 005b34e0
void CinemaTrigger::vf37(Src* p) {
    if (p) field_70 = p->value;
    else field_70 = 0;
}
