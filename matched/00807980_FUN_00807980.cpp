// STATUS: MATCH
// DOES: [AI] Copies 12 bytes from the object (offset 0x6c) to the result object and returns it.
struct T12_807980 { int a; int b; int c; };
struct H_807980 {
    char pad_0[0x6c];
    T12_807980 t;
    T12_807980 FUN_00807980();
};

// FUNCTION: 00807980
T12_807980 H_807980::FUN_00807980()
{
    return t;
}
