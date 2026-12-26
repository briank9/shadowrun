// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009da4c0
// STATUS: MATCH
// DOES: [Audio] Prepares a stream that waits for its transfers: base part, then an event object; returns 1, or 2 on failure.
// NAME: Wwise::StdStreamBlocking_Init
extern "C" __declspec(dllimport) void* __stdcall CreateEventW(void*, int, int, const unsigned short*);
struct Voice {
    char pad[0x40];
    void* m_hEvent;
    int InitFromDescriptor(int a, int b, int c);
    int Event_CreateManualReset(int a, int b, int c);
};
int Voice::Event_CreateManualReset(int a, int b, int c) {
    int res = InitFromDescriptor(a, b, c);
    if (res == 1) {
        void* h = CreateEventW(0, 1, 0, 0);
        m_hEvent = h;
        res = (h == 0) ? 2 : 1;
    }
    return res;
}
