// STATUS: MATCH
struct S_009c5850 {
    char pad_0[8];
    int* tbl;
    // FUNCTION: 009c5850
    int FUN_009c5850(unsigned short i);
};
int S_009c5850::FUN_009c5850(unsigned short i) {
    return tbl[i];
}
