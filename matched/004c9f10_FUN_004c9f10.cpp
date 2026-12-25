// STATUS: MATCH
// DOES: [App] Sets the bytes at offsets 0x1d and 0x1c of the object to 1.
struct S {
    char pad_0[0x1c];
    char f_1c;
    char f_1d;
    void FUN_004c9f10();
};

// FUNCTION: 004c9f10
void S::FUN_004c9f10()
{
    f_1d = 1;
    f_1c = 1;
}
