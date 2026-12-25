// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
// DOES: [Network] Writes a number with the given number of bits into a message.
struct Obj_00881500 {
    void __thiscall FUN_0065d700(int* p, int v);
    void __thiscall FUN_00881500(int a, int b, int c);
};

// FUNCTION: 00881500
void Obj_00881500::FUN_00881500(int a, int b, int c)
{
    FUN_0065d700(&b, c);
}
