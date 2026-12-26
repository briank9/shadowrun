// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Subtracts 20 from the value at +0x08 of the object.
// NAME: Wwise_Value_Advance_009a2060
struct S {
    char pad_0[0x8];
    int f_8;
    void Wwise_FUN_009a2060();
};

// FUNCTION: 009a2060
void S::Wwise_FUN_009a2060()
{
    f_8 += -0x14;
}
