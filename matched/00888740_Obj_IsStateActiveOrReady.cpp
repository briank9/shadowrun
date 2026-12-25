// STATUS: MATCH
// DOES: [Weapons] Returns whether the state of the weapon (offset 0x78) is 5 or 6, or is 2 while the flag at offset 0x423 is set.
struct State {
    char pad_0[0x78];
    int kind;
    char pad_7c[0x423 - 0x7c];
    char flagged;
    bool IsStateActiveOrReady();
};

// FUNCTION: 00888740
bool State::IsStateActiveOrReady()
{
    if (kind == 5 || kind == 6 || (kind == 2 && flagged != 0))
        return true;
    return false;
}
