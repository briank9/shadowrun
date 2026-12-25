// STATUS: MATCH
// DOES: [Files] Returns the folder for log files as narrow text.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern int g_Mem_tag_refbuf;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();
struct WString {
    wchar_t* p;
    WString() : p(0) {}
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement((long*)((char*)p - 4)) == 0)
                Mem_FreeOrRelease((char*)p - 4, g_Mem_tag_refbuf);
        }
    }
};
struct String { char* p; ~String(); };
WString Wrap_CtorCallReturnArg(int* base, const wchar_t* s);
String String_AssignFromWide(const WString& w);
extern int* g_logsBase;

// FUNCTION: 00987060
String Log_GetLogsStoragePath() {
    return String_AssignFromWide(Wrap_CtorCallReturnArg(g_logsBase, L"LogsStorage"));
}
