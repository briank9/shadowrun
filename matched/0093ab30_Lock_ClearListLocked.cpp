// STATUS: MATCH
// DOES: [Containers] Empties a list under its lock at offset 0xc.
__declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct ListSentinel {
    void ClearSentinel();
};
struct LockList {
    int pad_0[3];
    void ClearListLocked();
};
// FUNCTION: 0093ab30
void LockList::ClearListLocked() {
    EnterCriticalSection((char*)this + 0xc);
    reinterpret_cast<ListSentinel*>(this)->ClearSentinel();
    LeaveCriticalSection((char*)this + 0xc);
}
