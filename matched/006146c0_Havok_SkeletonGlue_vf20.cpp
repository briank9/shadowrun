// STATUS: MATCH
// DOES: [Physics] Stores a reference to an object at offset 0x14: the number at offset 4 of the given object, or zero when there is none; virtual function 32 of Havok::SkeletonGlue and 3 more classes.
// gaia::CinemaTrigger::vf37
struct Src {
    char pad_0[4];
    unsigned int value;
};
struct CinemaTrigger {
    char pad_0[0x14];
    unsigned int field_70;
    void vf37(Src* p);
};
// FUNCTION: 006146c0
void CinemaTrigger::vf37(Src* p) {
    if (p) field_70 = p->value;
    else field_70 = 0;
}
