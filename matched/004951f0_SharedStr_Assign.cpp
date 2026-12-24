// STATUS: MATCH
// DOES: [Data] Sets the value of a setting to a 64-bit whole number.
// NAME: ConfigEntry::SetInt64
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    WS() : s(0) {}
    WS& operator=(const WS& o) {
        if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8);
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
};

bool Int64_FormatToWide(WS* b, __int64 v);

struct SharedStrOwner {
    char** dirty;
    int pad4;
    WS str;
    void Assign(__int64 v);
};

// FUNCTION: 004951f0
void SharedStrOwner::Assign(__int64 v) {
    WS t;
    Int64_FormatToWide(&t, v);
    str = t;
    **dirty = 1;
}
