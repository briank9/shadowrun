// STATUS: MATCH
// DOES: [AI] Sets the byte at offset 0x406 of the object to 1 and stores the given value at offset 0x40c of the object.
struct Obj {
    char pad_0[0x406];
    char pending;
    char pad_407[5];
    int value;
    void SetPendingValue40C(int v);
};

// FUNCTION: 00952bf0
void Obj::SetPendingValue40C(int v)
{
    pending = 1;
    value = v;
}
