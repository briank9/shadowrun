// STATUS: MATCH twin of 00469bd0
// DOES: [Data] Counts the words of a text.
// NAME: String_CountTokens_00469ca0
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;

struct WS {
    char* s;
    WS() : s(0) {}
    long* Rc() const { return (long*)(s - 4); }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_strHeap); }
    WS& operator=(const WS& o) {
        if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_strHeap);
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
};

struct TokStr {
    WS GetNthToken(int i, int p);
    int FindNullTokenIndex(int p);
};

// FUNCTION: 00469ca0
int TokStr::FindNullTokenIndex(int p)
{
    int i = -1;
    WS t;
    do {
        ++i;
        t = GetNthToken(i, p);
    } while (t.s);
    return i;
}
