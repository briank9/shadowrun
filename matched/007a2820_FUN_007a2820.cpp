// STATUS: MATCH
struct S {
    char* base;
    char* FUN_007a2820(int i);
};

// FUNCTION: 007a2820
char* S::FUN_007a2820(int i)
{
    return base + i * 72;
}
