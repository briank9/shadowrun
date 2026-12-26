// STATUS: MATCH
// DOES: [Containers] Returns the value in the list entry chosen by the argument (4 bytes each, list at +0x08 of the object); virtual function 04 in the vtable 00f64d14.
// NAME: List_GetEntryField_009c5850
struct S_009c5850 {
    char pad_0[8];
    int* tbl;
    // FUNCTION: 009c5850
    int FUN_009c5850(unsigned short i);
};
int S_009c5850::FUN_009c5850(unsigned short i) {
    return tbl[i];
}
