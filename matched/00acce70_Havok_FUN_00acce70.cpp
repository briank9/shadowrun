// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0xc];
    int f_c;
    void Havok_FUN_00acce70(int);
};

// FUNCTION: 00acce70
void S::Havok_FUN_00acce70(int a0)
{
    f_c = a0;
}
