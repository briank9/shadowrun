// STATUS: MATCH (automatch: twin of 006bb330)
// DOES: [Core] Returns the object behind an entry of the array of object references at offset 0x110, or null when the number is too large (count at offset 0x108).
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
