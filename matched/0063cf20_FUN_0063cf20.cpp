// STATUS: MATCH (automatch: twin of 0063cf60)
// DOES: [Network] Writes or reads the 64-bit number of a network identifier (offset 0x48); for null a null address is passed on.
// FUNCTION: 0063cf20
void Math_ShiftU64Pair(int v);

void FUN_0063cf20(int p) {
    Math_ShiftU64Pair(p != 0 ? p + 0x48 : 0);
}
