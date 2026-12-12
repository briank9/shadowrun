// STATUS: MATCH
namespace DirectX {
struct JoystickSwitchBinding {
    char data[0x24];
    int state;
    char pad[0x14];
    void vf05(float);
};
struct JoystickRepeatingSwitchBinding : JoystickSwitchBinding {
    float delay, interval, remaining;
    void vf05(float);
};

// FUNCTION: 00bcee10
void JoystickRepeatingSwitchBinding::vf05(float dt) {
    JoystickSwitchBinding::vf05(dt);
    if (state == 2)
        remaining = delay;
    else if (state == 3) {
        remaining -= dt;
        if (remaining <= 0.0f) {
            state = 2;
            remaining = interval;
        }
    }
}
}
