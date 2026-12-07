// STATUS: MATCH
void __stdcall Timer_GetTickLocked(int a, int b, int c);

struct TimerObj {
    char pad_0[4];
    int m4;
    char pad_8[0x88];
    char m90;
    void Timer_ArmOnceFifteenSeconds();
};

// FUNCTION: 0043f1b0
void TimerObj::Timer_ArmOnceFifteenSeconds()
{
    if (m90 == 0) {
        Timer_GetTickLocked(m4, 0xa448, 15000);
        m90 = 1;
    }
}
