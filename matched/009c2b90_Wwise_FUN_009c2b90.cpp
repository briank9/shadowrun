// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x2c];
    char f_2c;
    void Wwise_FUN_009c2b90(char);
};

// FUNCTION: 009c2b90
void S::Wwise_FUN_009c2b90(char a0)
{
    f_2c = a0;
}
