// STATUS: MATCH (100.0%) 64-bit unsigned pointer compare returning bool
// DOES: [Network] Returns whether the user number (offset 0x48) of the first address is less than that of the second one.
// FUNCTION: 006a20d0
struct Obj {
    char pad[0x48];
    unsigned lo;
    unsigned hi;
};
bool __stdcall Cmp_TimestampLess(Obj* a, Obj* b) {
    Obj* pb = b ? (Obj*)((char*)b + 0x48) : 0;
    Obj* pa = a ? (Obj*)((char*)a + 0x48) : 0;
    return *(unsigned __int64*)pa < *(unsigned __int64*)pb;
}
