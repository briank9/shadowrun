// STATUS: MATCH (also with tools/match/ltcg.py; Format/App_TerminateSelf are defined here (noinline) so the compiler knows &s does not escape and keeps s.p in esi across the call)
// DOES: [Core] Shows an error code together with the Windows error and ends the game.
// NAME: Crypto_FailAndExit
// ErrorCode_FormatLastError: formats "<code> <GetLastError()>" into a refcounted wide string and terminates with it.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();

inline void StrFree(void* r) { Mem_FreeOrRelease(r, DAT_011e86d8); }
struct RefStr {
    wchar_t* p;
    RefStr() : p(0) {}
    long* Rc() const { return (long*)((char*)p - 4); }
    ~RefStr() {
        if (p != 0) {
            long* rc = Rc();
            if (InterlockedDecrement(rc) == 0)
                StrFree(rc);
        }
    }
};

extern "C" __declspec(dllimport) int __cdecl _vsnwprintf(wchar_t*, unsigned, const wchar_t*, char*);
wchar_t* Str_AllocWide(int n);
__declspec(noinline) void FormatWideStringAlloc(RefStr* out, const wchar_t* fmt, ...) {
    wchar_t* b = Str_AllocWide(64);
    _vsnwprintf(b, 64, fmt, (char*)(&fmt + 1));
    out->p = b;
}
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleA(const char*);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) int __stdcall TerminateProcess(void*, unsigned);
void MsgBox_ShowResourceString(void*, int, int, const wchar_t*);
__declspec(noinline) void App_TerminateSelf(wchar_t* msg) {
    MsgBox_ShowResourceString(GetModuleHandleA(0), 0x72, 0x6e, msg);
    TerminateProcess(GetCurrentProcess(), 0);
}

// FUNCTION: 00487830
void ErrorCode_FormatLastError(unsigned code) {
    unsigned long err = GetLastError();
    RefStr s;
    FormatWideStringAlloc(&s, L"%u %u", code, err);
    App_TerminateSelf(s.p);
}
