// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x4cf];
    char f_4cf;
    char FUN_00805c80();
};

// FUNCTION: 00805c80
char S::FUN_00805c80()
{
    return f_4cf;
}
