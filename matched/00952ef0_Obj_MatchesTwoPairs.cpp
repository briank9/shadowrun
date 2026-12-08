// STATUS: 4.9% original keeps a1/b0 in esi (push esi) instead of cmp [mem]; not matched
struct PairObj {
    char pad_0[0x2a8];
    int a0;
    int a1;
    int b0;
    int b1;
    bool MatchesTwoPairs(int x, int y);
};

// FUNCTION: 00952ef0
bool PairObj::MatchesTwoPairs(int x, int y) {
    if (a0 == x) {
        if (a1 == y) {
            return true;
        }
    }
    if (b0 == x && b1 == y) {
        return true;
    }
    return false;
}
