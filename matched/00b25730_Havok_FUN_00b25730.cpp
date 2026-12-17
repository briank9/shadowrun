// STATUS: MATCH
struct S {
    int* data;
    int count;
    int* FUN_00b25730();
};

// FUNCTION: 00b25730
int* S::FUN_00b25730()
{
    return data + count;
}
