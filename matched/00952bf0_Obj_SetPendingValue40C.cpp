// STATUS: MATCH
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
