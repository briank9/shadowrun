// STATUS: MATCH
// Thiscall search: true if the int value occurs among the first count short entries (items at +0x20, count at +0x24).
struct ShortSet9a80 {
    char pad_0[0x20];
    short* items;       // +0x20
    unsigned count;     // +0x24
    bool Has(int v);
};
// FUNCTION: 005d9a80 ?Has@ShortSet9a80@@QAE_NH@Z
bool ShortSet9a80::Has(int v)
{
    for (unsigned i = 0; i < count; ++i) {
        if (items[i] == v)
            return true;
    }
    return false;
}
