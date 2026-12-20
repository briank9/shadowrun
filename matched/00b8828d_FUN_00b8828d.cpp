// FLAGS: /O1 /Gy
struct S {
    char pad_0[0xc];
    unsigned f_c;
    int FUN_00b8828d();
};

// FUNCTION: 00b8828d
int S::FUN_00b8828d()
{
    return (f_c & 1) == 1;
}
