// STATUS: MATCH (automatch: template getter)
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
