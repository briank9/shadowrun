// STATUS: MATCH
// DOES: [Math] Returns the value of a movement curve, such as steady, slowing down or bouncing, at a given time.
// NAME: AnimCurve::Evaluate
#include <math.h>
#pragma intrinsic(fabs)

struct Curve {
    float p[4];
    float Eval(float t) const;
};
extern Curve g_curve4, g_curve5, g_curve6, g_curve7;
extern Curve g_curve8, g_curve9, g_curve10, g_curve11, g_curve12;
extern const double g_minusOne;   // -1.0
extern const double g_minusTwo;   // -2.0
int Stub_ReturnZero(const wchar_t* msg);

__forceinline float EaseInOut(const Curve& c, float x) {
    if (x >= 0.5f) return c.Eval(1.0 - (x - 0.5) * 2.0);
    return c.Eval(x * 2.0);
}

__forceinline float Quad(float x, double a, double b) { return x * a * x + x * b; }
__forceinline float Cubic(float x, double a, double b) { return x * a * x * x + x * b * x; }

struct AnimCurve {
    int type;           // +0
    float from;         // +4
    float to;           // +8
    float start;        // +0xc
    float end;          // +0x10
    bool reverseIn;     // +0x14
    bool reverseOut;    // +0x15
    float Evaluate(float x);
};

// FUNCTION: 004b4d10
float AnimCurve::Evaluate(float x) {
    float t = 0.0f;
    float r = 0.0f;
    if (!(x < start)) {
        if (x > end) t = 1.0f;
        else t = (float)(x - start) / end - start;
    }
    x = t;
    if (reverseIn) x = 1.0 - x;
    switch (type) {
    case 0: r = x; break;
    case 1: r = x * x * x; break;
    case 13: r = x * g_minusOne * x + x * 2.0; break;
    case 2: r = x * g_minusTwo * x * x + x * 3.0 * x; break;
    case 3: r = 1.0 - fabsf((x - 0.5) * 2.0); break;
    case 4: r = g_curve4.Eval(x); break;
    case 5: r = g_curve5.Eval(x); break;
    case 6: r = g_curve6.Eval(x); break;
    case 7: r = g_curve7.Eval(x); break;
    case 8: r = EaseInOut(g_curve8, x); break;
    case 9: r = EaseInOut(g_curve9, x); break;
    case 10: r = EaseInOut(g_curve10, x); break;
    case 11: r = EaseInOut(g_curve11, x); break;
    case 12: r = EaseInOut(g_curve12, x); break;
    default:
        if (Stub_ReturnZero(L"AnimCurve::Play : BAD CURVE TYPE!")) __debugbreak();
        break;
    }
    r = (float)((float)(to - from) * r) + from;
    if (reverseOut) r = 1.0 - r;
    return r;
}
