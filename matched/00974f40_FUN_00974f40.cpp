// STATUS: MATCH
// DOES: [Containers] Part of sorting pointers: turns the list into a heap when it has more than one entry.
void __cdecl Callee_974bf0(int a, int b, int c, int d, int e);
// FUNCTION: 00974f40
void __cdecl FUN_00974f40(int a1, int a2, int a3)
{
    int n = (a2 - a1) & -4;
    if (n > 4) {
        Callee_974bf0(a1, a2, a3, 0, 0);
    }
}
