// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009cbe10
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls Wwise_Math_LerpClamped (009c7780) with 7 arguments and returns its result; used by Audio_ComputeNearestDistance.

extern float Math_LerpClamped(float a, float b, float c, float d, float e);

struct Obj {
    int pad[13];
    float f34;
    float f38;
    float f3c;
};

float Wrap_ForwardLerpClamped(float p1, Obj* p2) {
    float a = p2->f34;
    float b = p2->f38;
    float c = p2->f3c;
    return Math_LerpClamped(a, 0.0f, b, c, p1);
}
