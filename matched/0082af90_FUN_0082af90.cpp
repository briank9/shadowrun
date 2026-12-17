// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0082af90();
};

// FUNCTION: 0082af90
char* S::FUN_0082af90()
{
    return f_4 + 0xc;
}
