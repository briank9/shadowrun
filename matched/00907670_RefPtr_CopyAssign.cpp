// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [HUD] Copies one message line with its text, colours and times.
// NAME: HUDTextLine_Assign
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(int p, void* heap) throw();
extern void* DAT_011e86d8;

struct RefStr {
    int p;
    RefStr& operator=(const RefStr& o) {
        if (p != 0 && InterlockedDecrement((long volatile*)(p - 4)) == 0)
            Mem_FreeOrRelease(p - 4, DAT_011e86d8);
        p = o.p;
        if (p != 0) InterlockedIncrement((long volatile*)(p - 4));
        return *this;
    }
};

struct Rec {
    int field_0;
    RefStr name;
    double d8, d10, d18;
    float f20, f24, f28, f2c;
    double d30;
    int pad_38[2];
    float f40, f44, f48, f4c;
    Rec& operator=(const Rec& o);
};

// FUNCTION: 00907670
Rec& Rec::operator=(const Rec& o) {
    field_0 = o.field_0;
    name = o.name;
    d8 = o.d8; d10 = o.d10; d18 = o.d18;
    f20 = o.f20; f24 = o.f24; f28 = o.f28; f2c = o.f2c;
    d30 = o.d30;
    f40 = o.f40; f44 = o.f44; f48 = o.f48; f4c = o.f4c;
    return *this;
}
