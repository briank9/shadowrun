// STATUS: MATCH
// DOES: [AI] Returns whether the 32-bit value at offset 0x368 of the object behind the pointer at offset 0x1d8 is not zero; used by sr::State_MoveToFire::StartMoveFree.
struct Getter_HasFlag0x368_Sub {
    char pad_0[0x368];
    int flag_368;
};

struct Getter_HasFlag0x368_Obj {
    char pad_0[0x1d8];
    Getter_HasFlag0x368_Sub* sub_1d8;
    bool HasFlag0x368();
};

// FUNCTION: 0x00770060
bool Getter_HasFlag0x368_Obj::HasFlag0x368()
{
    return sub_1d8->flag_368 != 0;
}
