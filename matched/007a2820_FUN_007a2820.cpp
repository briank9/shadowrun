// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 72-byte entries, whose pointer is the first value of the object.
struct S {
    char* base;
    char* FUN_007a2820(int i);
};

// FUNCTION: 007a2820
char* S::FUN_007a2820(int i)
{
    return base + i * 72;
}
