// STATUS: MATCH
// DOES: [Audio] Clears +0x00 of the object and returns 1.
// NAME: Wwise_Obj_Clear_009c4a20
struct S {
    int f_0;
    int Wwise_FUN_009c4a20();
};

// FUNCTION: 009c4a20
int S::Wwise_FUN_009c4a20()
{
    f_0 = 0;
    return 1;
}
