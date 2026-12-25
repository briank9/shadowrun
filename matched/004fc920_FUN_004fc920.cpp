// STATUS: MATCH (automatch: template getter)
// DOES: [Data] Returns the 16-bit value at offset 0x140 of the object.
struct S {
    char pad_0[0x140];
    unsigned short f_140;
    int FUN_004fc920();
};

// FUNCTION: 004fc920
int S::FUN_004fc920()
{
    return f_140;
}
