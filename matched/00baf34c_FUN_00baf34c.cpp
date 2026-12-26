// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Image] Calls 00bb2f92 with the value at +0x04 of the object.
// NAME: Call_00bb2f92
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
