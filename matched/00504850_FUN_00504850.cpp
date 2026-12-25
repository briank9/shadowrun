// STATUS: MATCH
// DOES: [Core] Returns the sum of the byte at offset 0x10 of the given record and the given value.
struct RelOff_Obj {
    char pad_0[0x10];
    signed char off;
};
// FUNCTION: 00504850
void* FUN_00504850(RelOff_Obj* p) {
    return (char*)p + p->off;
}
