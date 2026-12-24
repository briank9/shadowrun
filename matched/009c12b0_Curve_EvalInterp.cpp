// STATUS: MATCH
// Wwise::Curve_EvalInterp
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Evaluates a sampled curve at x, with linear interpolation between samples when enabled.
// FILLER: J_(x) = x ? x : x is a no-code knob; it fixes the order of the subtraction.

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Curve {
    int f0;
    float* table;
    int f8;
    bool interp;
    unsigned char pad[3];
    int f10;
    float minVal;
    int f18;
    float step;

    float Eval(float x);
};

// FUNCTION: 009c12b0
float Curve::Eval(float x) {
    float pos = (x - minVal) / step;
    int idx = (int)pos;
    float v = table[idx];
    if (interp) {
        { float f = J_(pos) - (float)idx; f *= table[idx + 1] - v; v += f; } // FILLER: see the header
    }
    return v;
}
