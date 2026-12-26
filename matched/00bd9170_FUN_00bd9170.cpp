// STATUS: MATCH
// DOES: [Containers] Returns the address of the entry with the given number (2 bytes each) in the list at +0x00 of the object; used by hkVer_copyShort and 27 more functions.
// NAME: Array_At2_00bd9170
struct Index2 {
    short* base;
    short* GetWordPtr(int i);
};

// FUNCTION: 00bd9170
short* Index2::GetWordPtr(int i)
{
    return base + i;
}
