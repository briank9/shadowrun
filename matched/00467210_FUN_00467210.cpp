// STATUS: MATCH
// DOES: [Text] Returns the length of a shared text, at most the given number.
__declspec(dllimport) int __cdecl Imp_00467210(void*, int);
struct S {
    void* f_0;
    int FUN_00467210(int a);
};

// FUNCTION: 00467210
int S::FUN_00467210(int a)
{
    return Imp_00467210(f_0, a);
}
