// STATUS: MATCH (automatch: twin of 004b8520)
struct Obj4 { char pad_0[4]; unsigned int field_4; Obj4* FUN_00578660(unsigned int v); };
// FUNCTION: 00578660
Obj4* Obj4::FUN_00578660(unsigned int v) {
    field_4 = v;
    return this;
}
