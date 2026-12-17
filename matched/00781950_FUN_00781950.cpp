// STATUS: MATCH (automatch: twin of 006bb330)
struct ValSlot {
    int v;
    int Get();
};
struct ValClass {
    char pad_0[0x108];
    int f108;
    char pad_10c[4];
    ValSlot* f110;
    int GetValueIfBelowLimit(int idx);
};
// FUNCTION: 00781950
int ValClass::GetValueIfBelowLimit(int idx)
{
    if (f108 > idx) return f110[idx].Get();
    return 0;
}
