// STATUS: MATCH
// DOES: [Game logic] Mission script action that starts, stops, pauses, resumes or restarts a timer.
// NAME: gaia::Action_Timer::Execute
namespace gaia {
struct Timer {
    void CopyStampIfDirty();
    void Accumulate(bool enabled);
    void InitTimestamped();
};
struct Handle {
    void* Resolve();
};
struct Context {
    char pad[0x70];
    Handle handle;
};
struct TimerKey {
    char data[0x2c];
    bool IsBlank() const;
    Timer* Lookup(void* context);
};
struct Action_Migrate {
    char pad[0x50];
    bool done;
    Context* context;
    bool vf32();
};
struct Action_Timer : Action_Migrate {
    TimerKey key;
    int mode;
    bool vf32();
};

// FUNCTION: 005abf10
bool Action_Timer::vf32() {
    if (Action_Migrate::vf32())
        return true;
    if (!key.IsBlank()) {
        Timer* timer = key.Lookup(context->handle.Resolve());
        switch (mode) {
        case 1: timer->CopyStampIfDirty(); break;
        case 2: timer->Accumulate(true); break;
        case 3: timer->Accumulate(false); break;
        case 4: timer->CopyStampIfDirty(); // fall through
        case 0: timer->InitTimestamped(); break;
        }
    }
    done = true;
    return true;
}
}
