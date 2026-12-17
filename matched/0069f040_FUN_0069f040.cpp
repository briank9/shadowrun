// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x150];
    int f_150;
    int FUN_0069f040();
};

// FUNCTION: 0069f040
int S::FUN_0069f040()
{
    return f_150;
}
