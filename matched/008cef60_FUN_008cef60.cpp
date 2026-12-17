// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x18c];
    float f_18c;
    void FUN_008cef60(float);
};

// FUNCTION: 008cef60
void S::FUN_008cef60(float a0)
{
    f_18c = a0;
}
