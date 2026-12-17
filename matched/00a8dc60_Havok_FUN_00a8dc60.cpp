// STATUS: MATCH
struct Havok_Rows3b {
    int* base;
    int count;
    int* RowAddr3b();
};

// FUNCTION: 00a8dc60
int* Havok_Rows3b::RowAddr3b()
{
    return base + count * 3;
}
