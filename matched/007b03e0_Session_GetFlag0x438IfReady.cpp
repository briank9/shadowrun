// STATUS: MATCH
// DOES: [Weapons] Returns the number of the weapon kind of the weapon in the other slot (1 when the present one is 0, else 0), or zero without a weapon.
struct Slot_7b03e0 {
    int GetFlag0x438();
};
struct Handle_7b03e0 {
    Slot_7b03e0* Lookup();
};
struct Session_7b03e0 {
    Handle_7b03e0* GetSlot1();
    int GetFlag0x438IfReady();
};

// FUNCTION: 007b03e0
int Session_7b03e0::GetFlag0x438IfReady()
{
    int res = 0;
    if (GetSlot1() != 0) {
        Slot_7b03e0* s = GetSlot1()->Lookup();
        if (s != 0)
            res = s->GetFlag0x438();
    }
    return res;
}
