// STATUS: MATCH
// DOES: [Containers] Returns the address of the entry with the given number (4 bytes each) in the list at +0x00 of the object; used by Serialize_ReadClassAndVariant and 1 more function.
struct Index {
    int* base;
    int* GetDwordPtr(int i);
};

// FUNCTION: 00bd9130
int* Index::GetDwordPtr(int i)
{
    return base + i;
}
