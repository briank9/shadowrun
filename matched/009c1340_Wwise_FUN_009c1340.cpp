// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" {
    double __cdecl log10(double);
    __declspec(dllimport) double __cdecl floor(double);
    __declspec(dllimport) double __cdecl ceil(double);
}
#pragma intrinsic(log10)

// FUNCTION: 009c1340
float __cdecl LinToLog255(double x) {
    if (x <= 0.0) {
        return 0.0f;
    }
    if (x >= 255.0) {
        return 255.0f;
    }
    double v = (20.0 * log10(x / 255.0) + 96.3) * (255.0 / 96.3);
    if (v < 0.0) {
        return (float)ceil(v - 0.5);
    }
    return (float)floor(v + 0.5);
}
