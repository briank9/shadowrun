// FLAGS: /O2 /Gy /EHsc /arch:IA32
// STATUS: MATCH
struct S {
    float f_0;
    float f_4;
    void Havok_FUN_00ab5b80();
};

// FUNCTION: 00ab5b80
void S::Havok_FUN_00ab5b80()
{
    f_0 = 0.0f;
    f_4 = 0.0f;
}
