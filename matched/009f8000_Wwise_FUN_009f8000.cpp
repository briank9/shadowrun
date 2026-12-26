// STATUS: MATCH
// FUNCTION: 009f8000 ?Step@@YAXPAMPAUState@@@Z
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Removes the constant part of the two channels of a sample pair.
// NAME: Wwise::DCFilter_ProcessStereo_009f8000
struct State { float x1; float y1; };
extern const float g_coef;
static __declspec(noinline) void Step(float* in, State* s)
{
    float x = *in;
    float y = (x - s->y1) * g_coef + s->x1;
    s->x1 = x;
    s->y1 = y;
}
void Run(float* a, State* s, float* b, State* t) { Step(a, s); Step(b, t); }
