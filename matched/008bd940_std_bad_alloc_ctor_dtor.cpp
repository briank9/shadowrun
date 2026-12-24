// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [App] Creates a small object with six empty values at start-up; its use is not known.
// NAME: StartUpState_Create_008bd940
#include <new>

extern void* g_heap;
extern void* __stdcall Allocate(unsigned, void*);
struct State {
    int a, b, c, d, e, f;
    State() {
        a = 0;
        b = 0;
        e = 0;
        f = 0;
        c = 0;
        d = 0;
    }
};
extern State* g_state;

// FUNCTION: 008bd940
void CreateState() {
    void* storage = Allocate(sizeof(State), g_heap);
    if (!storage)
        throw std::bad_alloc();
    g_state = new (storage) State;
}
