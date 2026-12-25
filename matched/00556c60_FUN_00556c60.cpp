// STATUS: MATCH
// DOES: [Lights] Sets the four numbers at offset 0x1a0 of a light, prepares its values for getting weaker and computes the space it reaches again.
// FLAGS: /O2 /Gy /EHsc
struct O4 {
    char pad[0x1a0];
    float f1a0;
    float f1a4;
    float f1a8;
    float f1ac;
    void Prep();
    void Other(int v);
    void Set(const float* s);
};

// FUNCTION: 00556c60
void O4::Set(const float* s)
{
    f1a0 = s[0];
    f1a4 = s[1];
    f1a8 = s[2];
    f1ac = s[3];
    Prep();
    Other(1);
}
