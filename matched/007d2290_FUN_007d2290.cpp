// STATUS: MATCH
// FUNCTION: 007d2290
struct S {
    char pad_0[0x158];
    int* arr;
    int FUN_007d2290(int i);
};
int S::FUN_007d2290(int i)
{
    return arr[i];
}
