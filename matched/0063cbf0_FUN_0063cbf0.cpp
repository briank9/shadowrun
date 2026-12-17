// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x44];
    int f_44;
    int FUN_0063cbf0();
};

// FUNCTION: 0063cbf0
int S::FUN_0063cbf0()
{
    return f_44;
}
