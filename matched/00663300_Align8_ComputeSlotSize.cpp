// STATUS: MATCH
// FUNCTION: 00663300
int __cdecl Align8_ComputeSlotSize(int n) {
    return ((n + 0xb) & ~7) - 4;
}
