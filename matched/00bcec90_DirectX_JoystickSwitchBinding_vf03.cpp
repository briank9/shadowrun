// STATUS: MATCH
// DOES: [Core] Returns the state of a button binding; 0 as long as it waits for the button to be let go.
// NAME: DirectX_JoystickSwitchBinding_GetState
namespace DirectX {
struct JoystickSwitchBinding {
    char pad_0[0x24];
    unsigned int value24;  // +0x24
    unsigned char flag28;  // +0x28
    int vf03();
};
}

// FUNCTION: 00bcec90
int DirectX::JoystickSwitchBinding::vf03() {
    unsigned int v = value24;
    if (v == 0) flag28 = (unsigned char)v;
    if (flag28 != 0) return 0;
    return v;
}
