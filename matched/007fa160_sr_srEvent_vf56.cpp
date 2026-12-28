// STATUS: MATCH
// DOES: [Effects] Returns the player of one of the four local users, for whom an effect is shown.
// NAME: sr::srEvent::GetViewPlayer
struct S { int x; S(int v) : x(v) {} };
struct EvtTarget { void __thiscall Call(const S& p); };
extern EvtTarget* g_evtTarget;
struct srEvent { void __thiscall vf56(int v); };
// FUNCTION: 007fa160
void __thiscall srEvent::vf56(int v) { g_evtTarget->Call(S(v)); }
