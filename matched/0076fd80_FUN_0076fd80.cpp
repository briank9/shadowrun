// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x4dd];
    char f_4dd;
    char FUN_0076fd80();
};

// FUNCTION: 0076fd80
char S::FUN_0076fd80()
{
    return f_4dd;
}
