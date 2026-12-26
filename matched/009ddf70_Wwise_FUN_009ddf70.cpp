// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Subtracts 8 from the value at +0x08 of the object.
// NAME: Wwise_Value_Advance_009ddf70
struct S {
    char pad_0[0x8];
    int f_8;
    void Wwise_FUN_009ddf70();
};

// FUNCTION: 009ddf70
void S::Wwise_FUN_009ddf70()
{
    f_8 += -0x8;
}
