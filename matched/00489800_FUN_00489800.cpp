// STATUS: MATCH
struct Obj30 {
    char pad_0[0x30];
    int f30;            // +0x30
    void Inner(int a);
    void Set(int a, int b);
};

// FUNCTION: 00489800
void Obj30::Set(int a, int b)
{
    f30 = b;
    Inner(a);
}
