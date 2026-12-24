// STATUS: MATCH
// DOES: [UI] Settings screen: once, finds the help text "txt_help_settings5" and, when it contains a "%s " placeholder, fills in a string from the game (which string is unknown). Then runs the base screen handler.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();
extern int g_heap;

int __stdcall Xui_GetChildHandleChecked(int h, int* out);
int __stdcall Xui_FindNamedEntryChecked(int h, const wchar_t* name, int* out);
wchar_t* __stdcall Obj_ReleaseLookupEntry(int key);
int __stdcall Xui_ForwardToBf02Checked(int handle, const wchar_t* text);

extern const wchar_t g_str_txt_help_settings5[];
extern const wchar_t g_str_f10e58[];

struct StrBuf {
    wchar_t* s;
    StrBuf() : s(0) {}
    ~StrBuf() throw();
};
StrBuf GetHolderStr();
void FormatWideStringAlloc(StrBuf* out, const wchar_t* fmt, ...);

struct WString {
    wchar_t* s;
    WString(wchar_t* p) { Assign(p); }
    WString* Assign(wchar_t* p);
    bool IsBlankWide();
    WString FindByPrefix(const wchar_t* prefix) const;
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    __forceinline ~WString() { if (s != 0) { if (InterlockedDecrement((long*)(s - 2)) == 0) Free(s - 2); } }
};

struct CSRLogo {
    virtual void vf12();
};

struct CSettings : CSRLogo {
    char pad_4[0x6c - 4];
    int f6c;
    bool f70;
    virtual void vf12();
};

// FUNCTION: 00433760
void CSettings::vf12()
{
    if (!f70) {
        int child = 0;
        Xui_GetChildHandleChecked(f6c, &child);
        if (child) {
            int entry = 0;
            Xui_FindNamedEntryChecked(child, g_str_txt_help_settings5, &entry);
            WString str(Obj_ReleaseLookupEntry(entry));
            if (!str.IsBlankWide()) {
                WString pre = str.FindByPrefix(g_str_f10e58);
                if (!pre.IsBlankWide()) {
                    StrBuf tmp = GetHolderStr();
                    StrBuf buf;
                    FormatWideStringAlloc(&buf, str.s, tmp.s);
                    Xui_ForwardToBf02Checked(entry, buf.s);
                }
                f70 = true;
            }
        }
    }
    // FILLER: both arms are the same call (cl merges them); it keeps the zero of the f70 test out of the shared zero register
    if (f70)
        CSRLogo::vf12();
    else
        CSRLogo::vf12();
}
