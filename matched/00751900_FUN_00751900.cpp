// STATUS: first draft (unlisted_3249)
// DOES: [Game modes] Adds a number to the value at offset 0x244 of the game type; the second argument is not used.
// NAME: srGameType_AddToValue244_00751900
struct S {
    char pad_0[0x244];
    int f_244;
    void FUN_00751900(int a0, int a1);
};

// FUNCTION: 00751900
void S::FUN_00751900(int a0, int a1)
{
    f_244 += a0;
}
