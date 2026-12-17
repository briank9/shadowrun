// STATUS: MATCH
struct Acc3 {
    char pad_0[4];
    int f4;
    int f8;
    int fc;
    void Add3(int a, int b, int c);
};

// FUNCTION: 00ab1400
void Acc3::Add3(int a, int b, int c)
{
    f4 += a;
    f8 += b;
    fc += c;
}
