// STATUS: MATCH
// DOES: [Containers] Returns the float of the chosen entry of the array of 4-byte entries that starts at the object.
struct S {
    float f_0[64];
    float FUN_0085bd40(int i);
};

// FUNCTION: 0085bd40
float S::FUN_0085bd40(int i)
{
    return f_0[i];
}
