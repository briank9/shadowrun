// STATUS: MATCH
// FLAGS: /O2 /Gy
struct S {
    float f_0[16];
    void Havok_FUN_00a67210(int i);
};

// FUNCTION: 00a67210
void S::Havok_FUN_00a67210(int i)
{
    f_0[i] = 0.0f;
}
