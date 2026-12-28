// STATUS: MATCH
// DOES: [Rendering] Resets a lost Direct3D device to the current screen size, trying up to three times with half a second between; clears the lost flag on success.
// FILLER: PRI (an if with an empty barrier in both branches) is a no-code knob that sets the register priority; not from the original.
// FLAGS: /O1 /Oy- /Gy
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct Params { int width, height; };
struct Device {
    virtual void f0(); virtual void f1(); virtual void f2();
    virtual long __stdcall TestCooperativeLevel();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual long __stdcall Reset(Params*);
};
struct Display {
    char pad[12];
    Device* device;
    Params params;
    char pad18[0x1f8 - 0x18];
    int lost;
    void retry();
};

// FUNCTION: 00bab301
void Display::retry()
{
    lost = 1;
    for (int i = 0; i < 3; ++i) {
        if (device->TestCooperativeLevel() == 0)
            break;
        if (device->TestCooperativeLevel() == 0x88760869) {
            Sleep(500);
            Params* c = &params;
            c->width = GetSystemMetrics(0);
            params.height = GetSystemMetrics(1);
            PRI(c) // FILLER: see the header
            if (device->Reset(c) >= 0) {
                lost = 0;
                break;
            }
        }
    }
}
