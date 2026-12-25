// STATUS: MATCH
// DOES: [Text] Returns the length of a shared text, at most the given number.
__declspec(dllimport) void __cdecl Imp_Call2(void* a, void* b);
struct S {
    void* f_0;
    void FUN_005373e0(void* arg);
};

// FUNCTION: 005373e0
void S::FUN_005373e0(void* arg)
{
    Imp_Call2(f_0, arg);
}
