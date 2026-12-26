// STATUS: MATCH
// DOES: [Core] Closes the handle the value at +0x1c of the object and destroys the lock in the object; used by LockedTree_Destroy_00561f40 and 4 more functions.
extern "C" __declspec(dllimport) void __stdcall Imp_198b244(void*);
extern "C" __declspec(dllimport) void __stdcall Imp_198b11c(void*);

struct CriticalSectionHolder {
    char pad_0[0x1c];
    void* handle;  // +0x1c
    void CriticalSectionHolder_Destroy();
};

// FUNCTION: 00bbb640
void CriticalSectionHolder::CriticalSectionHolder_Destroy() {
    Imp_198b244(handle);
    Imp_198b11c(this);
}
