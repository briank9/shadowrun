// STATUS: MATCH (automatch: twin of 004b8520)
// DOES: [Shared] Stores the given value at offset 4 of the object and returns the object.
struct Obj4 { char pad_0[4]; unsigned int field_4; Obj4* FUN_00577cc0(unsigned int v); };
// FUNCTION: 00577cc0
Obj4* Obj4::FUN_00577cc0(unsigned int v) {
    field_4 = v;
    return this;
}
