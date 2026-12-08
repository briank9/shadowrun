// STATUS: 89.0% setup block only: n->esi copy order, s/sub.s load order, start copied via eax->edi
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t* s, unsigned int maxlen);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                 // 0x011e86d8

struct WString {
    wchar_t* s;
    bool IsBlankWide() const;                         // 0x466dc0
    WString* Assign(const wchar_t* p);                // 0x467320
    bool w_wcsncmp(const wchar_t* p, unsigned int n); // 0x466d60
    WString(const wchar_t* p) { Assign(p); }
    ~WString() { if (s != 0 && InterlockedDecrement((long*)((char*)s - 4)) == 0) Mem_FreeOrRelease((char*)s - 4, g_heap); }
    int FindSubstring(const WString& sub, int start) const;
};

// FUNCTION: 00455530
int WString::FindSubstring(const WString& sub, int start) const
{
    if (!IsBlankWide() && !sub.IsBlankWide()) {
        int n = wcsnlen(s, 0x7fffffff);
        int m = wcsnlen(sub.s, 0x7fffffff);
        const wchar_t* ss = sub.s;
        const wchar_t* p = s + start;
        int last = n - m;
        for (; start <= last; start++, p++) {
            WString tmp(p);
            if (tmp.w_wcsncmp(ss, m)) return start;
        }
    }
    return -1;
}
