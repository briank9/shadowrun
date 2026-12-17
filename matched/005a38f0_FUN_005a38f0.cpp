// STATUS: MATCH
struct S {
    char* FUN_005a38f0(int i);
};

// FUNCTION: 005a38f0
char* S::FUN_005a38f0(int i)
{
    return (char*)this + ((i + 0xd) << 4);
}
