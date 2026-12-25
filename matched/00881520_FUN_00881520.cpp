// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
// DOES: [Network] Reads a number with the given number of bits from a message.
struct Obj_00881520 {
    void __thiscall FUN_0065d6a0(int x, int y);
    void __thiscall FUN_00881520(int a, int b, int c);
};

// FUNCTION: 00881520
void Obj_00881520::FUN_00881520(int a, int b, int c)
{
    FUN_0065d6a0(b, c);
}
