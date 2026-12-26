// STATUS: MATCH
// DOES: [Physics] Adds the first argument to the value at +0x04 of the object, adds the second argument to the value at +0x08 and adds the third argument to the value at +0x0c.
// NAME: Havok_Value_Advance_00ab1400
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
