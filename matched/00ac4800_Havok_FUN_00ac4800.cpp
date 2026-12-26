// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Physics] Notes the end of the present frame: current time plus a time step.
// NAME: hkSimulation_SetFrameTimeMarker_00ac4800
struct S {
    char pad_0[0x10];
    float f_10;
    char pad_14[8];
    float f_1c;
    void Havok_FUN_00ac4800(float x);
};

// FUNCTION: 00ac4800
void S::Havok_FUN_00ac4800(float x)
{
    f_1c = f_10 + x;
}
