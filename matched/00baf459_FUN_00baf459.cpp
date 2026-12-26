// STATUS: MATCH
// DOES: [Image] If the argument is not zero, sets the value behind the argument to 2; then returns 0; virtual function 02 in the vtable 00ff38e4.
// FUNCTION: 00baf459
int __stdcall FUN_00baf459(int* p) {
    if (p != 0) {
        *p = 2;
    }
    return 0;
}
