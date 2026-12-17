// STATUS: MATCH
// FUNCTION: 007aca90
struct S {
    char pad_0[0x35c];
    int* base;
    char pad_1[4];
    int idx;
    int* FUN_007aca90();
};
int* S::FUN_007aca90()
{
    return &base[idx];
}
