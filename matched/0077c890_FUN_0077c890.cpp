// STATUS: MATCH (scratch: unlisted_2781 from scratch)
// DOES: [Core] Sets the bytes at offsets 1, 2 and 0 of the object to zero.
struct S {
    char f_0;
    char f_1;
    char f_2;
    void FUN_0077c890();
};

// FUNCTION: 0077c890
void S::FUN_0077c890()
{
    f_1 = 0;
    f_2 = 0;
    f_0 = 0;
}
