// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out the value of a fade and converts it to decibels; silence is -96.3.
// NAME: Wwise::Interpolation_FadeInDecibels

struct CurveObj {
    float EvaluateClamped(float x); // 0x9c14e0
};

struct Target {
    int pad0;
    CurveObj* m_curve; // +0x4

    float EvaluateByMode(int a, int b, int c, float d); // 0x9a63d0
    float AmplitudeToDecibels(int a, int b, int c, float d);
};

// FUNCTION: 009a6910
float Target::AmplitudeToDecibels(int a, int b, int c, float d) {
    float offset = 0.0f;
    float val = EvaluateByMode(a, b, c, d);
    if (val <= 0.0f) {
        return -96.3f;
    }
    while (val > 10.0f) {
        val *= 0.1f;
        offset += 20.0f;
    }
    while (val < 1.0f) {
        val *= 10.0f;
        offset -= 20.0f;
    }
    return m_curve->EvaluateClamped(val) + offset;
}
