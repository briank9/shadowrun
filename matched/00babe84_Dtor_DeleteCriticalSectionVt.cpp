// STATUS: MATCH
// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
extern int g_vftable_ff36d8;

struct CsObj {
    void* vt;
    char pad_4[0x60];
    void ClearAllBuckets();
    void DtorCS();
};

// FUNCTION: 00babe84
void CsObj::DtorCS() {
    vt = &g_vftable_ff36d8;
    ClearAllBuckets();
    DeleteCriticalSection((char*)this + 0x64);
}
