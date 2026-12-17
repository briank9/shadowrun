// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x44];
    char f_44;
    void Wwise_FUN_009c4510(char);
};

// FUNCTION: 009c4510
void S::Wwise_FUN_009c4510(char a0)
{
    f_44 = a0;
}
