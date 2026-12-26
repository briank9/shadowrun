// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Returns the scaled value of a pair of inputs as one axis, with the given limits.
// NAME: DirectX_JoystickAxisBinding_GetRangedValue

extern int* DAT_01279680;

typedef float (__thiscall *VF5Fn)(void* self, int a, int b, int c, float d, float e);

struct JoystickAxisBinding {
    char pad_0[8];
    int f08;
    int f0c;
    char pad_10[8];
    float f18;
    int f1c;
    float vf01(float param_2, float param_3);
};

// FUNCTION: 00bcef10
float JoystickAxisBinding::vf01(float param_2, float param_3)
{
    return ((VF5Fn)(((void**)*(void**)DAT_01279680)[5]))((void*)DAT_01279680, f08, f0c, f1c, param_2, param_3) * f18;
}
