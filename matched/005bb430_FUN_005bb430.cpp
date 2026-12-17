// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1c];
    short f_1c;
    short FUN_005bb430();
};

// FUNCTION: 005bb430
short S::FUN_005bb430()
{
    return f_1c;
}
