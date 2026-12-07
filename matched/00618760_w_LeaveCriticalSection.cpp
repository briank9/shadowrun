// STATUS: MATCH
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct CSWrapLeave {
    char* inner;
    void w_LeaveCriticalSection();
};

// FUNCTION: 00618760
void CSWrapLeave::w_LeaveCriticalSection()
{
    LeaveCriticalSection(inner + 0xc);
}
