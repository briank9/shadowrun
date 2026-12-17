// STATUS: MATCH (scratch: timer reset, -999999.0f and clear flag)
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
