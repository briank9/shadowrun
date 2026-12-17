// STATUS: MATCH (unlisted_3809: returns f_354 + f_364 as int*)
struct S {
    char pad_0[0x354];
    int* f_354;
    char pad_358[0xc];
    int f_364;
    int* FUN_007aca80();
};

// FUNCTION: 007aca80
int* S::FUN_007aca80()
{
    return f_354 + f_364;
}
