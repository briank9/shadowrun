// STATUS: MATCH
struct Pair8 {
    int a0;
    int a4;
};

struct Obj10 {
    char pad_0[0x10];
    Pair8* p10;
    Obj10* FUN_00454ab0(void);
};

// FUNCTION: 00454ab0
Obj10* Obj10::FUN_00454ab0(void)
{
    p10->a4 = p10->a0;
    return this;
}
