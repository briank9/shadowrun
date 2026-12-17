// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
struct Obj_0051fc50 {
    void __thiscall Callee_0051fc50(int x, int y);
    void __thiscall FUN_0051fc50(int a, int b, int c);
};

// FUNCTION: 0051fc50
void Obj_0051fc50::FUN_0051fc50(int a, int b, int c)
{
    Callee_0051fc50(b, c);
}
