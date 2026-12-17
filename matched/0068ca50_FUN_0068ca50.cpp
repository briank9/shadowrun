// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x68];
    short f_68;
    short FUN_0068ca50();
};

// FUNCTION: 0068ca50
short S::FUN_0068ca50()
{
    return f_68;
}
