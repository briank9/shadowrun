// STATUS: MATCH
// DOES: [Data] Finds a text inside another text.
// NAME: WString_Find_00455530
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t* s, unsigned int maxlen);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                 // 0x011e86d8

struct WString {
    wchar_t* s;
    int Length() const { return wcsnlen(Data(), 0x7fffffff); }
    const wchar_t* Data() const { return s; }
    bool IsBlankWide() const;                         // 0x466dc0
    WString* Assign(const wchar_t* p);                // 0x467320
    bool w_wcsncmp(const wchar_t* p, unsigned int n); // 0x466d60
    WString(const wchar_t* p) { Assign(p); }
    ~WString() {
        if (s && InterlockedDecrement((long*)s - 1) == 0)
            Mem_FreeOrRelease((long*)s - 1, g_heap);
    }
    int FindSubstring(const WString& sub, int start) const;
};

// FUNCTION: 00455530
int WString::FindSubstring(const WString& sub, int start) const
{
    if (!IsBlankWide() && !sub.IsBlankWide()) {
        int n = Length();
        int m = sub.Length();
        const wchar_t* text = Data();
        const wchar_t* needle = sub.Data();
        int last = n - m;
        for (int i = start; i <= last; ++i) {
            WString tmp(text + i);
            if (tmp.w_wcsncmp(needle, m)) return i;
        }
    }
    return -1;
}
