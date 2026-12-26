// STATUS: MATCH (automatch: twin of 00bd9170)
// DOES: [Containers] Returns the address of the entry with the given number (2 bytes each) in the list at +0x00 of the object.
// NAME: Array_At2_00a75520
struct Index2 {
    short* base;
    short* GetWordPtr(int i);
};

// FUNCTION: 00a75520
short* Index2::GetWordPtr(int i)
{
    return base + i;
}
