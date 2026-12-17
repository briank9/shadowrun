// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0x20];
    short f_20;
    bool Wwise_FUN_009d5490();
};

// FUNCTION: 009d5490
bool S::Wwise_FUN_009d5490()
{
    return f_20 != 1;
}
