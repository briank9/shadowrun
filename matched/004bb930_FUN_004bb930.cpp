// STATUS: MATCH
struct S {
    char pad_0[0x24];
    int b;
    char pad_1[0x3c - 0x28];
    int a;
    int FUN_004bb930(int x);
};

// FUNCTION: 004bb930
int S::FUN_004bb930(int x)
{
    return a * x + b;
}
