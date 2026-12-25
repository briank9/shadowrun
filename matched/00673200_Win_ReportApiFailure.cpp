// STATUS: MATCH
// DOES: [Debug] Logs that a function of Windows failed, with the text of the error.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(int p, void* heap) throw();
extern void* DAT_011e86d8;

struct WStr {
    int p;
    WStr() : p(0) {}
    WStr(const wchar_t* s);                // 0x467320
    ~WStr() {
        if (p != 0 && InterlockedDecrement((long volatile*)(p - 4)) == 0)
            Mem_FreeOrRelease(p - 4, DAT_011e86d8);
    }
    void Append(int s);                    // 0x4010fa
};

WStr Error_FormatSystemMessage(unsigned long code);

// FUNCTION: 00673200
void Win_ReportApiFailure(unsigned long code)
{
    WStr s(L"Windows API Failure: ");
    s.Append(Error_FormatSystemMessage(code).p);
}
