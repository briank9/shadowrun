// STATUS: MATCH
struct S {
    int* data;
    int count;
    int* FUN_00ae0cd0();
};

// FUNCTION: 00ae0cd0
int* S::FUN_00ae0cd0()
{
    return data + count;
}
