// STATUS: MATCH
// DOES: [AI] Returns whether a number is in the list of 16-bit numbers at offset 0x28.
// Thiscall search: true if the int value occurs among the first count short entries (items at +0x28, count at +0x2c).
struct ShortSet9ac0 {
    char pad_0[0x28];
    short* items;       // +0x28
    unsigned count;     // +0x2c
    bool Has(int v);
};
// FUNCTION: 005d9ac0 ?Has@ShortSet9ac0@@QAE_NH@Z
bool ShortSet9ac0::Has(int v)
{
    for (unsigned i = 0; i < count; ++i) {
        if (items[i] == v)
            return true;
    }
    return false;
}
