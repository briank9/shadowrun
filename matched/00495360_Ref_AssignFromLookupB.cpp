// STATUS: MATCH
// DOES: [Data] Sets the value of a setting to a decimal number.
// NAME: ConfigEntry::SetFloat
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    long* Rc() const { return (long*)s - 1; }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((long*)s - 1, g_strHeap); }
    WS& operator=(const WS& o) {
        if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((long*)s - 1, g_strHeap);
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
};

bool Float_FormatToWide(WS* b, float v);

struct FloatField {
    bool** dirty;
    int pad;
    WS text;
    void Set(float v);
};

// FUNCTION: 00495360
void FloatField::Set(float v)
{
    WS t;
    Float_FormatToWide(&t, v);
    text = t;
    **dirty = true;
}
