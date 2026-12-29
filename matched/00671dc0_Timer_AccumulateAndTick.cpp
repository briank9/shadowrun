// STATUS: 16.8% (initial reconstruction from Ghidra with _control87(_PC_64, _MCW_PC))
// DOES: [Time] Takes back one pause of a clock. With the last one it runs again, adds the time to its offset and tells the clocks that depend on it.
// FUNCTION: 00671dc0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <float.h>
struct LARGE_INTEGER { __int64 QuadPart; };
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LARGE_INTEGER* lp);
extern double g_freqInv;
struct Node {
    char pad[0xc];
    Node* next;
    void StopNode(double* t);
};
struct Timer {
    char pad[0x10];
    Node* head;
    int count;
    double accum;
    void Timer_AccumulateAndTick();
};
void Timer::Timer_AccumulateAndTick() {
    count -= 1;
    if (count == 0) {
        unsigned int cw = _control87(0, 0);
        _control87(_PC_64, _MCW_PC);
        LARGE_INTEGER qpc;
        QueryPerformanceCounter(&qpc);
        _control87(cw, _MCW_PC);
        double t = (double)qpc.QuadPart * g_freqInv;
        accum += t;
        for (Node* n = head; n != 0; n = n->next) {
            n->StopNode(&t);
        }
    }
}
