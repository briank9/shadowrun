// STATUS: MATCH
// DOES: [Containers] Returns the address of the entry with the given number (4 bytes each) in the list at +0x00 of the object; used by hkVer_fieldCopy and 20 more functions.
// NAME: Array_At4_00bd9160
struct Index {
    int* base;
    int* GetDwordPtr(int i);
};

// FUNCTION: 00bd9160
int* Index::GetDwordPtr(int i)
{
    return base + i;
}
