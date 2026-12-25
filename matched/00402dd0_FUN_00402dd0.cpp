// STATUS: MATCH (automatch: twin of 00582070)
// DOES: [Core] Signals an event object of Windows.
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* h);
struct Event_Owner {
    char pad_0[0x1c];
    void* hEvent;
    void FUN_00402dd0(void);
};
// FUNCTION: 00402dd0
void Event_Owner::FUN_00402dd0(void) {
    SetEvent(hEvent);
}
