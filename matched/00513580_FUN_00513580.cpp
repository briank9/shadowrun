// STATUS: MATCH (from scratch: thiscall field AND argument)
struct S {
    char pad_0[0x84];
    int f_84;
    int FUN_00513580(int m);
};

// FUNCTION: 00513580
int S::FUN_00513580(int m)
{
    return f_84 & m;
}
