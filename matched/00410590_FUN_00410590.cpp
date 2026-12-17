// STATUS: MATCH (unlisted_2315) returns (*(unsigned*)this >= 3)
struct S {
    unsigned f_0;
    int FUN_00410590();
};

// FUNCTION: 00410590
int S::FUN_00410590()
{
    return f_0 >= 3 ? 1 : 0;
}
