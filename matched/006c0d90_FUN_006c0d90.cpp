// STATUS: MATCH (automatch: twin of 00bd9120)
struct Index {
    int* base;
    int* GetDwordPtr(int i);
};

// FUNCTION: 006c0d90
int* Index::GetDwordPtr(int i)
{
    return base + i;
}
