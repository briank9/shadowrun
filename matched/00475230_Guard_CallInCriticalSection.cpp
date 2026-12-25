// STATUS: MATCH
// NAME: RequestQueue_IsEmptyLocked
// DOES: [Files] Returns, under a lock, whether the request queue is empty.
struct CriticalSection { int state[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Guard {
    CriticalSection* lock;
    Guard(CriticalSection* p) : lock(p) { EnterCriticalSection(lock); }
    ~Guard() { LeaveCriticalSection(lock); }
};
struct State : CriticalSection { bool check(); };
struct Object {
    int pad;
    State state;
    bool test();
};

// FUNCTION: 00475230
bool Object::test() {
    Guard guard(&state);
    return state.check();
}
