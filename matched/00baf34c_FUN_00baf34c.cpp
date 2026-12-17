// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall DestroyPool_00baf34c(int h);
struct S {
    int f_0;
    int f_4;
    void FUN_00baf34c();
};

// FUNCTION: 00baf34c
void S::FUN_00baf34c()
{
    DestroyPool_00baf34c(f_4);
}
