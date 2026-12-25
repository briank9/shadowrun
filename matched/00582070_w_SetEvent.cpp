// STATUS: MATCH
// DOES: [Core] Sets the event at offset 0x1c of a thread, so that it goes on.
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* h);
struct Event_Owner {
    char pad_0[0x1c];
    void* hEvent;
    void w_SetEvent(void);
};
// FUNCTION: 0x00582070
void Event_Owner::w_SetEvent(void) {
    SetEvent(hEvent);
}
