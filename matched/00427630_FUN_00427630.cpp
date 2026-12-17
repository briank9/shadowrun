// STATUS: MATCH (unlisted_2318) same shape as 004275c0
long __stdcall PoolDestroy(long code);

struct S {
    long f_0;
    long FUN_00427630();
};

// FUNCTION: 00427630
long S::FUN_00427630()
{
    return PoolDestroy(f_0);
}
