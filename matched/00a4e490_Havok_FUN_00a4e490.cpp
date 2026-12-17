// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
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
