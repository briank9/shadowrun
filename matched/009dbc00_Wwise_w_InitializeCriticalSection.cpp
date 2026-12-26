// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of a stream: creates its lock and sets its marks.
// NAME: Wwise::StreamTask_ctor
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
struct Obj {
    char pad[0x38];
    char cs[24];
    char pad2[0x2c];
    int m80;
    int m84;
    unsigned int m88;
    virtual void v0();
    Obj();
};
// FUNCTION: 009dbc00
Obj::Obj() {
    InitializeCriticalSection(cs);
    m88 = (m88 & 0xffffff7f) | 0x40;
    m80 = 0;
}
