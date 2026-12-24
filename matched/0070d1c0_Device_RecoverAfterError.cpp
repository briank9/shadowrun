// STATUS: MATCH
// DOES: [Rendering] Checks whether the graphics device was lost, for example after switching to another program, and resets it as soon as that is possible.
// NAME: RenderDevice_RecoverAfterLoss
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* h);

struct IDevice {
    virtual long __stdcall s0() = 0;
    virtual unsigned long __stdcall s1() = 0;
    virtual unsigned long __stdcall s2() = 0;
    virtual long __stdcall TestCooperativeLevel() = 0;
};

struct D3DHolder {
    int pad0;
    IDevice* device;
};

extern D3DHolder* g_d3d;
extern bool g_signalOnLost;
extern unsigned char g_fullscreen;
extern int g_width;
extern int g_height;
struct SyncEvent {
    void* h;
    long count;
    void Signal() {
        if (h != 0) {
            InterlockedDecrement(&count);
            SetEvent(h);
        }
    }
};
extern SyncEvent g_resetEvent;

struct LockBase {
    void Lock(int flags);
    void Unlock(int flags);
};

struct Device : LockBase {
    char pad0[0x22c];
    int state;

    int State() const { return *(const int volatile*)&state; }
    void SignalLost();
    void Flush();
    void ApplyPending(int a, int w, int h, int fs);
    bool RecoverAfterError();
};

// FUNCTION: 0070d1c0
bool Device::RecoverAfterError()
{
    long hr = g_d3d->device->TestCooperativeLevel();
    if (State() != 1 && hr != (long)0x88760868 && hr != (long)0x88760869) {
        if (g_signalOnLost) {
            SignalLost();
            return false;
        }
        return true;
    }
    if (hr == 0 || hr == (long)0x88760869) {
        if (State() == 0)
            Flush();
        ApplyPending(1, g_width, g_height, g_fullscreen);
    } else {
        Flush();
    }
    Lock(0x200);
    Sleep(8);
    g_resetEvent.Signal();
    Sleep(8);
    Unlock(0x200);
    return false;
}
