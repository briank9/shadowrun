// STATUS: MATCH
// DOES: [Weapons] Returns whether the state of the weapon (offset 0x78) is 2, 5 or 6 or the flag at offset 0x423 is set.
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
