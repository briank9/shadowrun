// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
// DOES: [Core] Calls 00a4e220 with the first argument and the value behind the second argument and returns the first argument.
// NAME: Havok_Call_00a4e220
struct S_a4e490 {
    void __thiscall Callee_a4e220(int a, int b);
    int __thiscall FUN_00a4e490(int a, int* b);
};

// FUNCTION: 00a4e490
int S_a4e490::FUN_00a4e490(int a, int* b)
{
    Callee_a4e220(a, *b);
    return a;
}
