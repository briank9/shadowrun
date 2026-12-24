// STATUS: MATCH
// DOES: [AI] Hands a request for a good place to the path manager; an unusable request fails at once.
// NAME: gaia::Search::Submit
struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) int __stdcall TryEnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Obj;
struct Manager { void Notify(Obj*); };
extern Manager* g_manager;
struct Target { char pad[0x60]; bool active; };
struct Data { char pad[0x198]; void Set(Target*); };
struct Obj {
    float x, y;
    Data data;
    int state1, state2;
    char pad[0x390];
    CriticalSection cs;
    void TryLockAndNotify(Target*, float, float);
};

// FUNCTION: 005d1ad0
void Obj::TryLockAndNotify(Target* target, float a, float b) {
    x = a;
    y = b;
    if (!target->active) {
        state1 = 2;
        state2 = 2;
        return;
    }
    if (TryEnterCriticalSection(&cs)) {
        data.Set(target);
        LeaveCriticalSection(&cs);
        g_manager->Notify(this);
    }
}
