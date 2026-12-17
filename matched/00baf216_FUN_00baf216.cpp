// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall DestroyPool_00baf216(int h);
struct S {
    int f_0;
    int f_4;
    void FUN_00baf216();
};

// FUNCTION: 00baf216
void S::FUN_00baf216()
{
    DestroyPool_00baf216(f_4);
}
