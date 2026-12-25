// STATUS: MATCH
// DOES: [Network] Returns the largest size that is not below the given one and is 4 less than a multiple of 8.
// FUNCTION: 00663300
int __cdecl Align8_ComputeSlotSize(int n) {
    return ((n + 0xb) & ~7) - 4;
}
