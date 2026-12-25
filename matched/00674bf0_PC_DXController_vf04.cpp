// STATUS: MATCH
// DOES: [Input] Connects to a controller that is already open; returns whether that worked, and closes it for good on most errors.
struct IDev { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
              virtual long __stdcall Acquire(); };
struct DXController {
    char pad0[9]; char acquired;
    char pad1[0x14 - 0xa]; char f14;
    char pad2[3]; IDev* dev;
    bool vf04();
};
// FUNCTION: 00674bf0
bool DXController::vf04()
{
    if (acquired != 0) {
        long hr = dev->Acquire();
        if (hr < 0 && hr != (long)0x80070005) {
            acquired = 0;
        } else {
            f14 = 1;
        }
        return hr >= 0;
    }
    return false;
}

