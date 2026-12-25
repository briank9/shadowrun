// STATUS: MATCH
// DOES: [Core] Sets the 32-bit values at offsets 0, 4 and 8 of the object to zero.
struct Triple_Obj {
    int a;
    int b;
    int c;
    void FUN_004ce180();
};
// FUNCTION: 004ce180
void Triple_Obj::FUN_004ce180() {
    a = 0;
    b = 0;
    c = 0;
}
