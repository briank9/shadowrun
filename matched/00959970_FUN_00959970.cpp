// STATUS: MATCH
// FUNCTION: 00959970
struct S {
    char pad_0[0x268];
    int* arr;
    int FUN_00959970(int i);
};
int S::FUN_00959970(int i)
{
    return arr[i];
}
