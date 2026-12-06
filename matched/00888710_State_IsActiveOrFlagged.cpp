// STATUS: MATCH
struct State {
    char pad_0[0x78];
    int kind;
    char pad_7c[0x423 - 0x7c];
    char flagged;
    bool IsActiveOrFlagged();
};

// FUNCTION: 00888710
bool State::IsActiveOrFlagged()
{
    if (kind == 2 || kind == 5 || kind == 6 || flagged != 0)
        return true;
    return false;
}
