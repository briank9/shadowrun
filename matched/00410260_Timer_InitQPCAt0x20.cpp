// STATUS: MATCH
extern "C" __declspec(dllimport) int __stdcall Imp_198b0f0(void*);
extern "C" __declspec(dllimport) int __stdcall Imp_198b0ec(void*);

struct Timer {
    char pad_0[0x20];
    char qpc[16];
    void Timer_InitQPCAt0x20();
};

// FUNCTION: 00410260
void Timer::Timer_InitQPCAt0x20() {
    char* p = qpc;
    Imp_198b0f0(p);
    Imp_198b0ec(p + 8);
}
