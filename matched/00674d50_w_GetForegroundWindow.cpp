// STATUS: MATCH
extern "C" __declspec(dllimport) void* __stdcall GetForegroundWindow(void);
struct Win {
    char pad_0[0x50];
    void* hwnd;
    char pad_54[8];
    char flag;   // +0x5c
    bool IsForeground();
};
// FUNCTION: 00674d50
bool Win::IsForeground() {
    if (flag == 0) {
        if (GetForegroundWindow() != hwnd) return false;
    }
    return true;
}
