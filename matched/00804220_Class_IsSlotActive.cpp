// STATUS: 77.3% original keeps the sum in edx, ours reuses eax (8 source shapes tried)
// FUNCTION: 00804220
struct Class {
    char pad_0[0x260];
    int arr[4];
    int counter;
    char pad_1[0x29c - 0x274];
    int IsSlotActive(int idx);
};

int Class::IsSlotActive(int idx)
{
    if (*((char*)this + idx + 0x29c) != 0)
        return 0;
    int v = arr[idx] + counter;
    return v > 0;
}
