// STATUS: MATCH
struct Havok_Rows3 {
    int* base;
    int count;
    int* RowAddr3();
};

// FUNCTION: 00a8dc50
int* Havok_Rows3::RowAddr3()
{
    return base + count * 3;
}
