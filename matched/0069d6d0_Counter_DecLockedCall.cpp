// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct Vec_Buf {
    int a;
    int b;
    void Vector_ClearBuffer();                          // 0x0069d690
};
struct Counter_Locked {
    char pad_0[0xc];
    int f0c;                                            // +0xc
    Vec_Buf v10;                                        // +0x10
    char cs_18[0x18];                                   // +0x18 CRITICAL_SECTION
    void DecLockedCall();
};
// FUNCTION: 0x0069d6d0
void Counter_Locked::DecLockedCall() {
    if (f0c != 0) {
        f0c = f0c - 1;
    }
    EnterCriticalSection(cs_18);
    v10.Vector_ClearBuffer();
    LeaveCriticalSection(cs_18);
}
