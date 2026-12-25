// STATUS: MATCH
// DOES: [AI] Returns whether the 32-bit value at offset 0x270 of the object behind the pointer at offset 0x1d8 is greater than zero.
struct Getter_HasEntriesFlag_Sub {
    char pad_0[0x270];
    int count_270;
};

struct Getter_HasEntriesFlag_Obj {
    char pad_0[0x1d8];
    Getter_HasEntriesFlag_Sub* sub_1d8;
    bool HasEntriesFlag();
};

// FUNCTION: 0x00770160
bool Getter_HasEntriesFlag_Obj::HasEntriesFlag()
{
    return sub_1d8->count_270 > 0;
}
