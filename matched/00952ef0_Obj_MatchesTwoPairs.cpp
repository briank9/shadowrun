// STATUS: 100.0% MATCH (61/61B; volatile fields force register loads via edx/esi/eax before comparisons)
// DOES: [AI] Returns whether a pair of numbers (the id of an item) is one of the two at offset 0 of the record.
// NAME: srAIEntity_WantsItem_00952ef0
struct PairObj {
    char pad_0[0x2a8];
    volatile int a0;
    volatile int a1;
    volatile int b0;
    volatile int b1;
    bool MatchesTwoPairs(int x, int y);
};

// FUNCTION: 00952ef0
bool PairObj::MatchesTwoPairs(int x, int y) {
    if (a0 == x && a1 == y) return true;
    if (b0 == x && b1 == y) return true;
    return false;
}
