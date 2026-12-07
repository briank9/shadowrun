// STATUS: MATCH
// FUNCTION: 0067a080
void Math_ShiftU64Pair(int v);

void Wrap_ShiftU64PairIf(int p) {
    Math_ShiftU64Pair(p != 0 ? p + 0x48 : 0);
}
