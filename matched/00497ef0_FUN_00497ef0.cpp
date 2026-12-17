// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x8];
    int f_8;
    bool FUN_00497ef0();
};

// FUNCTION: 00497ef0
bool S::FUN_00497ef0()
{
    return f_8 == 0;
}
