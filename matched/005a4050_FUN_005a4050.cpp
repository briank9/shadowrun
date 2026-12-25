// STATUS: MATCH (scratch: timer reset, -999999.0f and clear flag)
// DOES: [Core] Sets the float at offset 8 of the object to -999999 and sets the byte at offset 0xc of the object to zero.
struct TimerA {
    char pad_0[8];
    float f_8;
    unsigned char f_c;
    void FUN_005a4050();
};

// FUNCTION: 005a4050
void TimerA::FUN_005a4050()
{
    f_8 = -999999.0f;
    f_c = 0;
}
