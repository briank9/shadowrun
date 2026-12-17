// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x370];
    char f_370;
    char FUN_006a0650();
};

// FUNCTION: 006a0650
char S::FUN_006a0650()
{
    return f_370;
}
