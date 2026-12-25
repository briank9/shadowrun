// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
// DOES: [Rendering] Mixes the settings for brightness and colours of two objects into this one.
struct Obj56c {
    void __thiscall Callee_0056ba30(char* p1, char* p2, float t);
    void __thiscall FUN_0056c9c0(char* a, char* b, float t);
};

// FUNCTION: 0056c9c0
void Obj56c::FUN_0056c9c0(char* a, char* b, float t)
{
    Callee_0056ba30(a + 0x50, b + 0x50, t);
}
