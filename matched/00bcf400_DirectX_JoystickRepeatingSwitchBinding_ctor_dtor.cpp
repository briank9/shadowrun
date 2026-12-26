// STATUS: MATCH
// DOES: [Core] Constructor of a button binding that repeats, with delay and interval.
// NAME: DirectX_JoystickRepeatingSwitchBinding_ctor
struct JoystickSwitchBinding {
    virtual void update();
    JoystickSwitchBinding(int, int, int, float, float, float, float, float);
    char pad[0x38];
};
struct JoystickRepeatingSwitchBinding : JoystickSwitchBinding {
    void update();
    JoystickRepeatingSwitchBinding(int, int, int, float, float, float, float, float, float, float);
    float delay, interval, elapsed;
};

// FUNCTION: 00bcf400
JoystickRepeatingSwitchBinding::JoystickRepeatingSwitchBinding(
    int a, int b, int c, float delay, float interval,
    float d, float e, float f, float g, float h)
    : JoystickSwitchBinding(a, b, c, d, e, f, g, h),
      delay(delay), interval(interval), elapsed(0.0f)
{
}
