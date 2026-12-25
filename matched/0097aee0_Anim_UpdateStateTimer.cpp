// STATUS: MATCH
// DOES: [Animation] Ends a blend, if it is running: the state becomes 0 when the time at offset 0x30 is nearly zero, else 3.
extern "C" double __cdecl fabs(double);
extern const float g_tolerance; // 0.0001f
struct Anim {
    float value;
    char pad4[0x2c];
    float time;
    char pad34[0x6c];
    int state;
    void Anim_UpdateStateTimer();
};

// FUNCTION: 0097aee0
void Anim::Anim_UpdateStateTimer()
{
    if (state == 2 || state == 1) {
        if ((float)fabs(time) <= g_tolerance) {
            value = 0.0f;
            state = 0;
        } else {
            state = 3;
        }
    }
}
