// STATUS: MATCH (thiscall forwarder: this stays in ecx, so the arg temps use eax/edx)
// DOES: [Physics] Returns the nearest hit of a line through the world, for the kind 2 of test.
struct S8698 {
    int Callee(int a, int b, int c, int d, int e, int f, int g);
    int Fwd(int a1, int a2, int a3, int a4, int a5, int a6);
};

// FUNCTION: 008698d0
int S8698::Fwd(int a1, int a2, int a3, int a4, int a5, int a6)
{
    return Callee(a1, a2, 2, a3, a4, a5, a6);
}
