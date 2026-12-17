// STATUS: MATCH (unlisted_2609: pointer to last element)
struct S {
    int* data_0;
    int count_4;
    int* Havok_FUN_00b33bc0();
};

// FUNCTION: 00b33bc0
int* S::Havok_FUN_00b33bc0()
{
    return data_0 + count_4 - 1;
}
