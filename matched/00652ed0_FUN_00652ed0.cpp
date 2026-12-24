// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Creates an empty connection test for a found match.
// NAME: Netlib::QosLookup::QosLookup
struct S {
    char f_0;
    char pad_1[0x27];
    int f_28;
    char pad_2c[0x8];
    int f_34;
    char pad_38[0x10];
    int f_48;
    int f_4c;
    int f_50;
    int f_54;
    char f_58;
    char f_59;
    char f_5a;
    char f_5b;
    char f_5c;
    char f_5d;
    S* FUN_00652ed0();
};

// FUNCTION: 00652ed0
S* S::FUN_00652ed0()
{
    f_0 = 1;
    f_28 = 0;
    f_34 = 0;
    f_48 = 0;
    f_4c = 0;
    f_54 = 0;
    f_59 = 0;
    f_5a = 0;
    f_5b = 0;
    f_5c = 0;
    f_50 = 0;
    f_58 = 0;
    f_5d = 0;
    return this;
}
