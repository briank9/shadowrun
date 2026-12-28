// STATUS: 11.9% x87 fnstcw/fldcw guard to a game global (0x193da38) around QPC and fild/fmul = inline asm macro; not expressible in C
// DOES: [Time] Pauses a clock. The first pause notes the time at which it stands and tells the clocks that depend on it; further ones are only counted.
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* p);
extern double g_perfScale;                       // 0x193da40

struct ProfNode {
    char pad_0[0xc];
    ProfNode* next;                              // 0xc
    void StartNode(double* elapsed);
};

struct Timer {
    char pad_0[0x10];
    ProfNode* nodes;                             // 0x10
    unsigned depth;                              // 0x14
    double start;                                // 0x18
    double elapsed;                              // 0x20
    void UpdateElapsed();
};

// FUNCTION: 00671ea0
void Timer::UpdateElapsed()
{
    if (depth++ > 0)
        return;
    __int64 c;
    QueryPerformanceCounter(&c);
    __int64 cc = c;
    double now = (double)cc * g_perfScale;
    double s = start;
    start = s - now;
    double* e = &elapsed;
    *e = now - s;
    for (ProfNode* n = nodes; n; n = n->next)
        n->StartNode(e);
}
