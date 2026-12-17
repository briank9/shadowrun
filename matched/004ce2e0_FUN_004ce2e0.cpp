// STATUS: MATCH (automatch: twin of 00bd9120)
struct Index {
    int* base;
    int* GetDwordPtr(int i);
};

// FUNCTION: 004ce2e0
int* Index::GetDwordPtr(int i)
{
    return base + i;
}
