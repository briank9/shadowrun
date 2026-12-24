// STATUS: MATCH
// DOES: [Core] Takes the name of the object behind the handle and returns the part before the separator, or the given default string when there is no separator.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

const wchar_t* __stdcall Obj_GetName(int h);   // 0xb81a6f

struct WString {
    wchar_t* p;
    void Assign(const wchar_t* s);   // 0x467320
    WString(const wchar_t* s) { Assign(s); }
    long* Rc() const { return (long*)((char*)p - 4); }
    WString(const WString& o) : p(o.p) { if (p != 0) InterlockedIncrement(Rc()); }
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), DAT_011e86d8);
        }
    }
    int Find(const WString& sub, int start) const;   // 0x455530
    WString Mid(int start, int count) const;         // 0x456c00
};

extern const wchar_t g_sep[];   // 0xf19f48

// A static function: it needs a caller in the same file (Lookup below), otherwise cl loads the return pointer late.
// FUNCTION: 00457330
static WString Lookup_WStrOrDefault(int* h, const WString& def)
{
    int id = *h;
    WString name(Obj_GetName(id));
    int idx;
    {
        WString sep(g_sep);
        idx = name.Find(sep, 0);
    }
    if (idx != -1) return name.Mid(0, idx);
    return def;
}

WString Lookup(int* h, const WString& def)
{
    return Lookup_WStrOrDefault(h, def);
}
