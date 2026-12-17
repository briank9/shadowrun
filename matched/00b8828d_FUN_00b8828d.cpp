// STATUS: 23.1% (tried: and/cmp/bool/char variants and /O1 /O2 flags; original uses dec al/neg al/sbb/inc tail)
struct S {
    char pad_0[0xc];
    unsigned f_c;
    bool FUN_00b8828d();
};

// FUNCTION: 00b8828d
bool S::FUN_00b8828d()
{
    return (f_c & 1) != 0;
}
