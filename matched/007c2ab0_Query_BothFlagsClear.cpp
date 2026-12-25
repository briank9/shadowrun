// STATUS: MATCH
// DOES: [Player] Returns whether both flags at offsets 0xd0 and 0xd1 are clear.
struct FlagObj {
    char pad_0[0xd0];
    char f0d0;
    char f0d1;
    int __thiscall Query_BothFlagsClear();
};

// FUNCTION: 007c2ab0
int __thiscall FlagObj::Query_BothFlagsClear()
{
    if (f0d0 == 0) {
        if (f0d1 == 0) {
            return 1;
        }
    }
    return 0;
}
