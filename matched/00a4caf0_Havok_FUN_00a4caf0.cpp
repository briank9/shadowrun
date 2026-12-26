// STATUS: MATCH
// DOES: [Containers] Returns the value in the list entry chosen by the argument (8 bytes each, list at +0x00 of the object).
// NAME: Havok_List_GetEntryField_00a4caf0
struct Havok_Pairs8 {
    long long* base;
    long long GetPair(int i);
};

// FUNCTION: 00a4caf0
long long Havok_Pairs8::GetPair(int i)
{
    return base[i];
}
