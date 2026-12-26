// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Puts one sample through a filter of second order and keeps the last two in- and outputs.
// NAME: Wwise::Biquad_ProcessSample_00a0ef30

struct Biquad {
    float b0;
    float b1;
    float b2;
    float a1;
    float a2;
    float x1;
    float x2;
    float y1;
    float y2;

    float Wwise_FUN_00a0ef30(float in);
};

// FUNCTION: 00a0ef30
float Biquad::Wwise_FUN_00a0ef30(float in) {
    float out = (b1 * x1 + b2 * x2 + b0 * in) - (a1 * y1 + a2 * y2);
    x2 = x1;
    x1 = in;
    y2 = y1;
    y1 = out;
    return out;
}
