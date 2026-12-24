// STATUS: 3.4% (link time code generation: register arguments, see NOTE)
// NOTE: the original takes the first two arguments in xmm0 and xmm1 and returns in xmm0, a private calling convention that only link time code generation makes; cl /c passes them on the stack and uses x87. The operations and their order are the ones of the original.
// DOES: [Math] Falloff between two limits: gives the full scale below the minimum, 0 from the maximum up and a linear blend between them.
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 006e70c0
float __cdecl Falloff(float x, float minVal, float maxVal, float scale) {
    if (minVal > x) return scale;
    if (maxVal > x) return (1.0f - (x - minVal) / (maxVal - minVal)) * scale;
    return 0.0f;
}
