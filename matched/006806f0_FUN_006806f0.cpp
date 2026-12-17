// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x11c];
    int f_11c;
    int FUN_006806f0();
};

// FUNCTION: 006806f0
int S::FUN_006806f0()
{
    return f_11c;
}
