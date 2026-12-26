// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Image] Calls Buffer_ReleaseRefOrFree (00bb2fb9) with the value at +0x04 of the object.
// NAME: Call_Buffer_ReleaseRefOrFree
void __stdcall DestroyPool_00baf1ef(int h);
struct S {
    int f_0;
    int f_4;
    void FUN_00baf1ef();
};

// FUNCTION: 00baf1ef
void S::FUN_00baf1ef()
{
    DestroyPool_00baf1ef(f_4);
}
