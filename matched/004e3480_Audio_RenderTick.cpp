// STATUS: MATCH
// DOES: [Audio] Updates the sound for one frame: listeners, sound values, the sound engine and finished sounds.
// NAME: Adept::WSoundManager::Update
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Guard {
    void* lock;
    Guard(void* p) : lock(p) { EnterCriticalSection(lock); }
    ~Guard() { LeaveCriticalSection(lock); }
};
void Audio_FlushRtpcList(bool);
void RenderAudio();
struct List { int fields[4]; void drain(); };
struct Audio {
    char pad[13];
    bool enabled;
    char gap[0xac - 14];
    List pending;
    char lock[24];
    void update();
    void renderTick();
};

// FUNCTION: 004e3480
void Audio::renderTick() {
    update();
    Audio_FlushRtpcList(enabled);
    if (enabled)
        RenderAudio();
    Guard guard(lock);
    pending.drain();
}
