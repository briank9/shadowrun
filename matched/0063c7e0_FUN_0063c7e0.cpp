// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0xf60];
    int f_f60;
    bool FUN_0063c7e0();
};

// FUNCTION: 0063c7e0
bool S::FUN_0063c7e0()
{
    return f_f60 == 1;
}
