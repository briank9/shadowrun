// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
// DOES: [Network] Writes a number with the given number of bits into a message.
struct Obj_006a1fb0 {
    void __thiscall Callee_0065d700(int* p, int v);
    void __thiscall FUN_006a1fb0(int a, int b, int c);
};

// FUNCTION: 006a1fb0
void Obj_006a1fb0::FUN_006a1fb0(int a, int b, int c)
{
    Callee_0065d700(&b, c);
}
