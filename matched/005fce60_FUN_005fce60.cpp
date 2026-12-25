// STATUS: MATCH (automatch: template stores)
// DOES: [AI] Sets the 16-bit value at offset 0 of the object to zero.
struct S {
    short f_0;
    void FUN_005fce60();
};

// FUNCTION: 005fce60
void S::FUN_005fce60()
{
    f_0 = 0;
}
