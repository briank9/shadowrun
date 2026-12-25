// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 96-byte entries, whose pointer is at offset 0x220 of the object.
struct Rec96 { char d[0x60]; };
struct Ctx {
    char pad_0[0x220];
    Rec96* arr;
    Rec96* FUN_00551860(int i) const;
};
// FUNCTION: 00551860
Rec96* Ctx::FUN_00551860(int i) const {
    return arr + i;
}
