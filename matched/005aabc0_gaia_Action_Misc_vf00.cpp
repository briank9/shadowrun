// STATUS: MATCH
// DOES: [Game modes] Destroys the mission script action for the course of the match and frees its memory if asked to.
// NAME: gaia::Action_Misc::DeletingDestructor
extern const void* actionVtable[];
extern void* g_heap;
extern void __stdcall release(void*, void*);
__declspec(dllimport) long __stdcall InterlockedDecrement(long*);
struct Action {
    const void* volatile vtable;
    char pad[0x54];
    volatile int state;
    long* volatile text;
    void destroyBase();
    Action* vf00(unsigned flags);
};

// FUNCTION: 005aabc0
Action* Action::vf00(unsigned flags) {
    vtable = actionVtable;
    state = 0;
    long* value = text;
    if (value && !InterlockedDecrement(value - 1))
        release(text - 1, g_heap);
    destroyBase();
    if (flags & 1)
        release(this, g_heap);
    return this;
}
