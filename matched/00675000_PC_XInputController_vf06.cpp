// STATUS: MATCH
// DOES: [Input] Sets the vibration of an Xbox controller.
// NAME: PC::XInputController::SetVibration
struct XINPUT_VIBRATION {
    unsigned short wLeftMotorSpeed;
    unsigned short wRightMotorSpeed;
};
extern bool g_vibrationEnabled;
unsigned long __stdcall XInputSetState(unsigned long, XINPUT_VIBRATION*);

namespace PC {
struct XInputController {
    char pad[0x18];
    unsigned long userIndex;

    void vf06(float left, float right);
};

// FUNCTION: 00675000
void XInputController::vf06(float left, float right)
{
    if (g_vibrationEnabled) {
        XINPUT_VIBRATION vibration;
        vibration.wLeftMotorSpeed = (unsigned short)(left * 65535.0);
        vibration.wRightMotorSpeed = (unsigned short)(right * 65535.0);
        XInputSetState(userIndex, &vibration);
    }
}
}
