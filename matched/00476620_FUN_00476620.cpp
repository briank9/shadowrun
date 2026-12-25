// STATUS: MATCH (automatch: twin of 00bd9120)
// DOES: [Containers] Returns the address of one entry of an array of 4-byte entries, whose pointer is the first value of the object.
struct Index {
    int* base;
    int* GetDwordPtr(int i);
};

// FUNCTION: 00476620
int* Index::GetDwordPtr(int i)
{
    return base + i;
}
