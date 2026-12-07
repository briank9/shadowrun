// STATUS: MATCH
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
