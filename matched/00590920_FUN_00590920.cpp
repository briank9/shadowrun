// STATUS: MATCH (scratch: unlisted_2721 from scratch)
struct S {
    char pad_0[4];
    int f_4;
    int FUN_00590920();
};

// FUNCTION: 00590920
int S::FUN_00590920()
{
    return 1 << f_4;
}
