// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
// DOES: [Network] Writes a number into a message with the given number of bits.
struct Obj_0051fc30 {
    void __thiscall Callee_0051fc30(int* p, int v);
    void __thiscall FUN_0051fc30(int a, int b, int c);
};

// FUNCTION: 0051fc30
void Obj_0051fc30::FUN_0051fc30(int a, int b, int c)
{
    Callee_0051fc30(&b, c);
}
