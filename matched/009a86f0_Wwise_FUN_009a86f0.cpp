// STATUS: MATCH (automatch: template incfield)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Audio] Counts down the value at +0x00 of the object.
// NAME: Wwise_Value_Advance_009a86f0
struct S {
    int f_0;
    void Wwise_FUN_009a86f0();
};

// FUNCTION: 009a86f0
void S::Wwise_FUN_009a86f0()
{
    --f_0;
}
