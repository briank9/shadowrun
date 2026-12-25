// STATUS: MATCH
// DOES: [Network] Returns how many bytes a number of 96-bit entries takes with 72 more bits.
// FUNCTION: 00661a20
unsigned int __stdcall FUN_00661a20(unsigned int n) {
    return (n * 3 * 32 + 0x48) >> 3;
}
