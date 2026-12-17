// STATUS: MATCH (unlisted_2315) returns (*(unsigned*)this >= 4)
struct S {
    unsigned f_0;
    int FUN_004105b0();
};

// FUNCTION: 004105b0
int S::FUN_004105b0()
{
    return f_0 >= 4 ? 1 : 0;
}
