// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
// DOES: [Network] Reads a number with the given number of bits from a message.
struct Obj_006a1fd0 {
    void __thiscall Callee_0065d6a0(int x, int y);
    void __thiscall FUN_006a1fd0(int a, int b, int c);
};

// FUNCTION: 006a1fd0
void Obj_006a1fd0::FUN_006a1fd0(int a, int b, int c)
{
    Callee_0065d6a0(b, c);
}
