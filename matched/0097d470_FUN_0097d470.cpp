// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Clears the combat data of a character update.
// NAME: BipedCombatData_Clear
struct S {
    int f_0;
    char f_4;
    char f_5;
    char f_6;
    char f_7;
    char f_8;
    char f_9;
    char f_a;
    char f_b;
    char f_c;
    char f_d;
    char f_e;
    S* FUN_0097d470();
};

// FUNCTION: 0097d470
S* S::FUN_0097d470()
{
    f_5 = 0;
    f_0 = 0;
    f_6 = 0;
    f_7 = 0;
    f_8 = 0;
    f_4 = 0;
    f_9 = 0;
    f_a = 0;
    f_b = 0;
    f_c = 0;
    f_d = 0;
    f_e = 0;
    return this;
}
