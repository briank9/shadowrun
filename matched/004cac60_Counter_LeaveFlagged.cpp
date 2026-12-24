// STATUS: MATCH
// DOES: [App] Runs all world objects for one frame while a local user is active.
// NAME: Adept::Application::RunObjects
__declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long*, long, long);
__declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern volatile long counter;
struct State { char pad[0x2D0]; unsigned index; };
struct Callback;
struct Methods {
    void* pad[19];
    void (__thiscall* notify)(Callback*);
};
struct Callback { Methods* methods; };
extern State* state;
extern Callback* callback;
struct Owner {
    char pad[0xDC];
    volatile long flags;
    void leave();
};

// FUNCTION: 004cac60
void Owner::leave() {
    long old;
    do {
        old = flags;
    } while (InterlockedCompareExchange(&flags, old | 8, old) != old);
    if (state->index < 4)
        callback->methods->notify(callback);
    do {
        old = flags;
    } while (InterlockedCompareExchange(&flags, old & ~8, old) != old);
    InterlockedDecrement(&counter);
}
