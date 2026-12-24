// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// STATUS: MATCH
// DOES: [Data] Sets the value of a setting from a text with one-byte characters.
// NAME: ConfigEntry::SetTextUtf8
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;

struct WS {
    wchar_t* s;
    long* Rc() const { return (long*)s - 1; }
    ~WS() throw() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((long*)s - 1, g_strHeap); }
    WS& operator=(const WS& o) {
        if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((long*)s - 1, g_strHeap);
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
};

bool IntToWString(WS* b, int v) throw();

struct IntField {
    bool** dirty;
    int pad;
    WS text;
    void Set(int v);
};

// FUNCTION: 00494de0 ?Set@IntField@@QAEXH@Z
void IntField::Set(int v)
{
    WS t;
    IntToWString(&t, v);
    text = t;
    **dirty = true;
}
