// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x21c];
    char f_21c;
    void FUN_00403230(char);
};

// FUNCTION: 00403230
void S::FUN_00403230(char a0)
{
    f_21c = a0;
}
