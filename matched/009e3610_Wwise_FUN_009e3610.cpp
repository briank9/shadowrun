// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
struct FilterState { float x1; float y1; };
extern const float g_fCoef;

// FUNCTION: 009e3610 ?Filter_Step@@YAXPAUFilterState@@PBM@Z
static __declspec(noinline) void Filter_Step(FilterState* s, const float* in)
{
    float x = *in;
    float y = (x - s->y1) * g_fCoef + s->x1;
    s->x1 = x;
    s->y1 = y;
}

void Filter_Run(FilterState* s, const float* a, const float* b)
{
    Filter_Step(s, a);
    Filter_Step(s + 1, b);
}
