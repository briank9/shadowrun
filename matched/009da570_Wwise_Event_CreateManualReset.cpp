// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Prepares a stream that fills its buffers by itself and waits for the transfers: base part, then an event object; returns 1, or 2 on failure.
// NAME: Wwise::AutoStreamBlocking_Init
extern "C" __declspec(dllimport) void* __stdcall CreateEventW(void* lpEventAttributes, int bManualReset, int bInitialState, const char* lpName);

struct Base {
    char pad_0[0x40];
    void* m_hEvent;
    int Init(int a, int b, int c, int d, int e);
};

struct Derived : Base {
    int Event_CreateManualReset(int a, int b, int c, int d, int e);
};

// FUNCTION: 009da570
int Derived::Event_CreateManualReset(int a, int b, int c, int d, int e) {
    int res = Base::Init(a, b, c, d, e);
    if (res == 1) {
        m_hEvent = CreateEventW(0, 1, 0, 0);
        res = (m_hEvent != 0) ? 1 : 2;
    }
    return res;
}
