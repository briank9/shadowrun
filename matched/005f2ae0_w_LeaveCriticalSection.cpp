// STATUS: MATCH
// DOES: [Core] Leaves the critical section at the first 32-bit value of the object plus 0x10.
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct CritHolder {
    void w_LeaveCriticalSection();
};

// FUNCTION: 005f2ae0
void CritHolder::w_LeaveCriticalSection() {
    LeaveCriticalSection((char*)*(int*)this + 0x10);
}
