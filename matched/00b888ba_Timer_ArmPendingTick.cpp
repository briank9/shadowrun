// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Starts the timer after which the step of a slider grows, when the property "AccelTime" is set and it does not run yet.
// NAME: XuiSlider_StartAccel
void __stdcall Timer_Post(int handle, unsigned magic, int value);
struct TimerObj {
    int handle;
    char pad_04[0x18];
    int f1c;
    char pad_20[4];
    int f24;
    int f28;
    int f2c;
    char pad_30[0x18];
    unsigned flags;
    int ArmPendingTick(int arg);
};
// FUNCTION: 00b888ba
int TimerObj::ArmPendingTick(int arg)
{
    if (f24 == 0)
        return 0;
    if (flags & 2)
        return 1;
    int v = f1c;
    f28 = v;
    f2c = arg;
    flags = flags | 2;
    Timer_Post(handle, 0xaabbccdd, f24);
    return 0;
}
