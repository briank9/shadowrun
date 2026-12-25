// STATUS: MATCH (unlisted_3624: two bool flags set)
// DOES: [Weapons] Sets the bytes at offsets 0x9e and 0x9f of the object to 1.
struct S {
    char pad_0[0x9e];
    bool f_9e;
    bool f_9f;
    void FUN_00888500();
};

// FUNCTION: 00888500
void S::FUN_00888500()
{
    f_9e = true;
    f_9f = true;
}
