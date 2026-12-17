// STATUS: MATCH
struct S {
    char pad_0[4];
    unsigned char f_4;
    int FUN_00ba2811();
};

// FUNCTION: 00ba2811
int S::FUN_00ba2811()
{
    return (f_4 >> 1) & 3;
}
