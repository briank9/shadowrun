// STATUS: MATCH
// DOES: [Core] Sets +0x00 of the object to 1 and stores the argument at +0x04.
// NAME: Obj_SetValues_00bc84c0
struct S {
    unsigned char b_0;
    int v_4;
    void FUN_00bc84c0(int x);
};

// FUNCTION: 00bc84c0
void S::FUN_00bc84c0(int x)
{
    b_0 = 1;
    v_4 = x;
}
