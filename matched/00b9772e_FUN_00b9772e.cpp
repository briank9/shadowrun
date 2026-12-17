// FLAGS: /O1 /Gy
// STATUS: MATCH
// FUNCTION: 00b9772e
struct S {
    unsigned char f_0;
    int FUN_00b9772e();
};
int S::FUN_00b9772e()
{
    return (f_0 & 7) == 0;
}
