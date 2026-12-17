// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x64];
    char* f_64;
    char* Wwise_FUN_009cc650();
};

// FUNCTION: 009cc650
char* S::Wwise_FUN_009cc650()
{
    return f_64 + 0x20;
}
