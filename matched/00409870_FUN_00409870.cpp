// STATUS: MATCH
// DOES: [Menus] Sets the 32-bit value at offset 0 of the second argument to 1, sets the 32-bit value at offset 0 of the given record to zero and returns zero.
// FUNCTION: 00409870
int __stdcall FUN_00409870(int* p1, int* p2) {
    *p2 = 1;
    *p1 = 0;
    return 0;
}
