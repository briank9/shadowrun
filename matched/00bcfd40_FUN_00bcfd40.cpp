// STATUS: MATCH
// DOES: [Math] Works out sin(pi x) / (pi x).
// NAME: Math_Sinc
extern "C" double __cdecl sin(double x);
#pragma intrinsic(sin)

// FUNCTION: 00bcfd40
float __stdcall Sinc_00bcfd40(float x) {
    float y = (float)((double)x * 3.1415927410125732);
    x = y;
    if (x != 0.0f) {
        volatile float t = (float)sin((double)x);
        return t / x;
    }
    return 1.0f;
}
