// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /c /nologo
// DOES: [Core] Starts a thread with a function and a value; returns whether that failed.
// NAME: hkThread_StartThread_00a4aea0
extern "C" __declspec(dllimport) void* __stdcall Hk_Imp_198b14c(void*, void*, void*, void*, void*, void*);
struct Hk4aea0 {
    void* p0;             // +0x00
    char pad_4[4];
    void* p8;             // +0x08
    int Fn4aea0(void* a1, void* a2);
};

// FUNCTION: 00a4aea0
int Hk4aea0::Fn4aea0(void* a1, void* a2) {
    void* r = Hk_Imp_198b14c(0, 0, a1, a2, 0, &p8);
    p0 = r;
    return r == 0;
}
