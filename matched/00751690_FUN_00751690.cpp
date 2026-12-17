// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xbb8];
    double f_bb8;
    double FUN_00751690();
};

// FUNCTION: 00751690
double S::FUN_00751690()
{
    return f_bb8;
}
