// STATUS: MATCH
// DOES: [Menus] Returns the sum of the first 32-bit value of the given record times 0x50 and the object plus 0x38.
struct Tbl {
    char pad_0[0x38];
    char* FUN_0042ac60(const int* idx);
};
// FUNCTION: 0042ac60
char* Tbl::FUN_0042ac60(const int* idx) {
    return (char*)this + 0x38 + *idx * 80;
}
