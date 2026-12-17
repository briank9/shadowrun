// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x29c];
    char f_29c;
    void FUN_0089d600(char);
};

// FUNCTION: 0089d600
void S::FUN_0089d600(char a0)
{
    f_29c = a0;
}
