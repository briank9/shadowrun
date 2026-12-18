// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* lpEventAttributes, int bManualReset, int bInitialState, const char* lpName);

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
        m_hEvent = CreateEventA(0, 1, 0, 0);
        res = (m_hEvent != 0) ? 1 : 2;
    }
    return res;
}
