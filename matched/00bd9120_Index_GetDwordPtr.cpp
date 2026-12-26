// STATUS: MATCH
// DOES: [Reflection] Returns the address of a 4-byte entry of the member an access points to.
// NAME: hkMemberAccessor_AsInt
struct Index {
    int* base;
    int* GetDwordPtr(int i);
};

// FUNCTION: 00bd9120
int* Index::GetDwordPtr(int i)
{
    return base + i;
}
