// STATUS: MATCH
void __stdcall DestroyPoolLike(long a);

struct S {
    long f_0;
    void FUN_00436f80();
};

// FUNCTION: 00436f80
void S::FUN_00436f80()
{
    DestroyPoolLike(f_0);
}
