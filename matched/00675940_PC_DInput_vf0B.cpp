// STATUS: MATCH
// DOES: [Input] Takes hold of all input devices while the game window is in front.
// NAME: PC::DInput::AcquireAll
extern "C" __declspec(dllimport) void* __stdcall GetForegroundWindow();
struct DInput {
    char pad0[0x2c];
    void** items;        // +0x2c
    int count;           // +0x30
    char pad1[0x1c];
    void* hwnd;          // +0x50
    char pad2[8];
    unsigned char flag;  // +0x5c
    void vf0B();
};
// FUNCTION: 00675940
void DInput::vf0B() {
    if (flag != 0 || GetForegroundWindow() == hwnd) {
        int i = 0;
        if (count > i) {
            do {
                void* o = items[i];
                typedef void (__thiscall* UpdateFn)(void*);
                ((UpdateFn)(*(void***)o)[4])(o);
                ++i;
            } while (i < count);
        }
    }
}
