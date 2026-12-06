// STATUS: 0% not attempted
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
