// STATUS: MATCH
struct Index {
    int* base;
    int* GetDwordPtr(int i);
};

// FUNCTION: 00bd9160
int* Index::GetDwordPtr(int i)
{
    return base + i;
}
