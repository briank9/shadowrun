// STATUS: MATCH twin of 00494f10
// DOES: [Data] Sets the value of a setting to a whole number, used together with the unchecked reading.
// NAME: ConfigEntry::SetIntUnchecked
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

bool IntToWString(WS* b, int v);

struct IntField {
    bool** dirty;
    int pad;
    WS text;
    void Set(int v);
};

// FUNCTION: 004957b0
void IntField::Set(int v)
{
    WS t;
    IntToWString(&t, v);
    text = t;
    **dirty = true;
}
