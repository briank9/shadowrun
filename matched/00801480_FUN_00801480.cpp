// STATUS: MATCH (automatch: template getter2)
// DOES: [AI] Returns the 32-bit value at offset 0x164 of the object behind the pointer at offset 0x28.
struct T;
struct S {
    char pad_0[0x28];
    T* f_28;
    int FUN_00801480();
};
struct T {
    char pad_0[0x164];
    int f_164;
};

// FUNCTION: 00801480
int S::FUN_00801480()
{
    return f_28->f_164;
}
