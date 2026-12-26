// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes back a request that has not started yet.
// NAME: Wwise::StdStream_Cancel_009dc0a0
extern "C" __declspec(dllimport) void __stdcall Wx_Lock(void* p);
extern "C" __declspec(dllimport) void __stdcall Wx_Unlock(void* p);
struct Wx {
    char pad_0[0x9c];
    char cs[0x24];
    unsigned flags;
    void Cycle(int n);
    void Fn();
};

// FUNCTION: 009dc0a0
void Wx::Fn()
{
    if ((flags & 0x78) == 0x10) {
        Wx_Lock(cs);
        Cycle(3);
        Wx_Unlock(cs);
    }
}
