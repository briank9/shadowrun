// STATUS: MATCH
struct S {
    int* data;
    int count;
    int* FUN_00b25740();
};

// FUNCTION: 00b25740
int* S::FUN_00b25740()
{
    return data + count;
}
