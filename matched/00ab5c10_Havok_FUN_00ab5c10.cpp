// STATUS: MATCH
struct S {
    char* base;
    char* Havok_FUN_00ab5c10(int i);
};

// FUNCTION: 00ab5c10
char* S::Havok_FUN_00ab5c10(int i)
{
    return base + i * 80;
}
