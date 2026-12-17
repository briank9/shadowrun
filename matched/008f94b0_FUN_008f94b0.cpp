// STATUS: MATCH
// FUNCTION: 008f94b0
struct S {
    char pad_0[0x48];
    int f_48;
    int FUN_008f94b0(int m);
};
int S::FUN_008f94b0(int m)
{
    return (f_48 & m) != 0;
}
