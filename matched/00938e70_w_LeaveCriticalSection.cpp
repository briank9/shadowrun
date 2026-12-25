// STATUS: MATCH
// DOES: [Core] Leaves the critical section at offset 0xc of the object that the first pointer refers to; the end of a guarded section.
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct CSWrapLeave {
    char* inner;
    void w_LeaveCriticalSection();
};

// FUNCTION: 00938e70
void CSWrapLeave::w_LeaveCriticalSection()
{
    LeaveCriticalSection(inner + 0xc);
}
