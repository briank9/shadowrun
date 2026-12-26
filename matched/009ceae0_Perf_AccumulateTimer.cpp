// STATUS: MATCH
// Wwise::Perf_AccumulateTimer
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stops the clock for the computing time of a sound effect and adds the time to its sum.
// NAME: Wwise::Perf_StopTimer

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* out);

struct Timer {
    int pad[2];
    __int64 total;
    __int64 start;
};

struct Node {
    Node* next;
    int pad0;
    int key;
    int pad1;
    Timer timer;
};

extern Node* g_head;

static inline Timer* Exists(int key) {
    Node* p = g_head;
    while (p && p->key != key) {
        p = p->next;
    }
    return p ? &p->timer : 0;
}

// FUNCTION: 009ceae0
void __cdecl AccumulateTimer(int key) {
    Timer* t = Exists(key);
    if (t) {
        __int64 now;
        QueryPerformanceCounter(&now);
        t->total += now - t->start;
    }
}
