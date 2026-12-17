// STATUS: MATCH (automatch: twin of 00bd9120)
struct Index {
    int* base;
    int* GetDwordPtr(int i);
};

// FUNCTION: 006fc190
int* Index::GetDwordPtr(int i)
{
    return base + i;
}
