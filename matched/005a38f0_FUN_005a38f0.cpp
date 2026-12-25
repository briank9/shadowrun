// STATUS: MATCH
// DOES: [AI] Returns the sum of the argument plus 0xd times 0x10 and the object.
struct S {
    char* FUN_005a38f0(int i);
};

// FUNCTION: 005a38f0
char* S::FUN_005a38f0(int i)
{
    return (char*)this + ((i + 0xd) << 4);
}
