// STATUS: MATCH (automatch: twin of 00bd9120)
// DOES: [Containers] Returns the address of the entry with the given number (4 bytes each) in the list at +0x00 of the object.
// NAME: Array_At4_00b7dfea
struct Index {
    int* base;
    int* GetDwordPtr(int i);
};

// FUNCTION: 00b7dfea
int* Index::GetDwordPtr(int i)
{
    return base + i;
}
