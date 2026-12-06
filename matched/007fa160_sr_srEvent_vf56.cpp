// STATUS: 18.5% original loads the arg and stores it back into the arg slot (struct copy?), not reproduced
struct EvtTarget {
    void __thiscall Call(int* p);
};
extern EvtTarget* g_evtTarget;
struct srEvent {
    void __thiscall vf56(int v);
};

// FUNCTION: 007fa160
void __thiscall srEvent::vf56(int v)
{
    g_evtTarget->Call(&v);
}
