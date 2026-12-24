// STATUS: MATCH
// DOES: [AI] Changes the behaviour of an AI for the upper body, the lower body or both: leaves the old one and begins the new one.
// NAME: gaia::AI::ChangeState
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WString {
    wchar_t* s;
    void Assign(const wchar_t*);
    WString(const wchar_t* text) { Assign(text); }
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WString() {
        if (s && !InterlockedDecrement(Rc()))
            Free(Rc());
    }
};
WString operator+(const WString&, const WString&);

namespace gaia {
struct State {
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##A) V4(n##B) V4(n##C) V4(n##D)
    V16(v0) V16(v1) V16(v2) V4(v3)
#undef V16
#undef V4
    virtual void v52(); virtual void v53();
    virtual void Enter();
    virtual void Leave();
    virtual void v56();
    virtual int GetKind();
    virtual void v58(); virtual void v59();
    virtual void Reset();
    char pad[0x1c - 4];
    WString name;
};

struct Encounter {
    char pad[0x30];
    double time;
    char pad38[0xec - 0x38];
    State* lower;
    State* upper;
    State* lastLower;
    State* lastUpper;
    char padfc[0x114 - 0xfc];
    bool lowerFlag, upperFlag;
    char pad116[0x148 - 0x116];
    double lowerTime, upperTime;
    void vf71(State* state, bool reset);
};

struct Event {
    int pad;
    int kind, a, b;
    Encounter* source;
};
extern Event* g_event;
extern void* g_dispatcher;
void Broadcast(Event*, void*);

// FUNCTION: 005c89b0
void Encounter::vf71(State* state, bool reset)
{
    State* oldUpper = upper;
    State* oldLower = lower;
    if (!state) {
        WString(L"leaving all states");
        if (oldUpper) oldUpper->Leave();
        if (oldLower) oldLower->Leave();
        lastUpper = oldUpper;
        lastLower = oldLower;
        lower = 0;
        upper = 0;
    } else if (state->GetKind() == 0) {
        if (!oldLower || oldLower->GetKind() != 2) {
            WString(L"upper state change - ") + state->name;
            if (oldUpper) oldUpper->Leave();
            lastUpper = upper;
            upper = state;
            if (reset) state->Reset();
            state->Enter();
            upperTime = time;
            upperFlag = false;
        }
    } else if (state->GetKind() == 1) {
        WString(L"lower state change - ") + state->name;
        if (oldLower) oldLower->Leave();
        lastLower = lower;
        lower = state;
        if (reset) state->Reset();
        state->Enter();
        lowerTime = time;
        lowerFlag = false;
    } else {
        WString(L"both state change - ") + state->name;
        if (oldLower) oldLower->Leave();
        if (oldUpper) oldUpper->Leave();
        lastLower = oldLower;
        lastUpper = oldUpper;
        upper = 0;
        lower = state;
        if (reset) state->Reset();
        state->Enter();
        lowerTime = time;
        lowerFlag = false;
    }
    Event* event = g_event;
    event->kind = 11;
    event->a = 0;
    event->b = 0;
    event->source = this;
    Broadcast(event, g_dispatcher);
}
}
