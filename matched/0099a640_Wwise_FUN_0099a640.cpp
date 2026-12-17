// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0xd4];
    int f_d4;
    void Wwise_FUN_0099a640(int);
};

// FUNCTION: 0099a640
void S::Wwise_FUN_0099a640(int a0)
{
    f_d4 = a0;
}
