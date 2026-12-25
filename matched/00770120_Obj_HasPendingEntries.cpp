// STATUS: MATCH
// DOES: [AI] Returns whether the character (offset 0x1d8) has a value above zero at offset 0x270 while its flag at offset 0x29c is clear.
struct PendingSub {
    char pad_0[0x270];
    int count;
    char pad_274[0x29c - 0x274];
    char flag;
};

struct Obj {
    char pad_0[0x1d8];
    PendingSub* sub;
    int HasPendingEntries();
};

// FUNCTION: 00770120
int Obj::HasPendingEntries()
{
    if (sub->flag == 0 && sub->count > 0)
        return 1;
    return 0;
}
