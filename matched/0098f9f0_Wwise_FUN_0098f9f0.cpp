// STATUS: MATCH (automatch: template incfield)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct S {
    char pad_0[0xd4];
    int f_d4;
    void Wwise_FUN_0098f9f0();
};

// FUNCTION: 0098f9f0
void S::Wwise_FUN_0098f9f0()
{
    ++f_d4;
}
