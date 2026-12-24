// STATUS: 26.5% logic/calls/EH states match; original builds name in the dead arg-2 slot and keeps the return ptr in ebp (likely LTCG frame packing)
// DOES: [Core] Takes the name of the object behind the handle and returns the part before the separator, or the given default string when there is no separator.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(int p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

const wchar_t* __stdcall Obj_GetName(int h);   // 0xb81a6f

struct WString {
    int p;
    WString(const wchar_t* s);   // 0x467320
    WString(const WString& o) : p(o.p) {
        if (p != 0) InterlockedIncrement((long volatile*)(p - 4));
    }
    ~WString() {
        if (p != 0 && InterlockedDecrement((long volatile*)(p - 4)) == 0)
            Mem_FreeOrRelease(p - 4, DAT_011e86d8);
    }
    int Find(const WString& sub, int start) const;   // 0x455530
    WString Mid(int start, int count) const;         // 0x456c00
};

extern const wchar_t g_sep[];

// FUNCTION: 00457330
WString Lookup_WStrOrDefault(int* h, const WString& def)
{
    WString name(Obj_GetName(*h));
    int idx;
    {
        WString sep(g_sep);
        idx = name.Find(sep, 0);
    }
    if (idx != -1) return name.Mid(0, idx);
    return def;
}
