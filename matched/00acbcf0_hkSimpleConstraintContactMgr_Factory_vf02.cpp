// FUNCTION: 0x00acbcf0
// NAME: hkSimpleConstraintContactMgr::Factory::vf02
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
typedef void* LPVOID;
static DWORD& g_tlsSlot = *(DWORD*)0x0195b754;
extern "C" __declspec(dllimport) LPVOID __stdcall TlsGetValue(DWORD slot);
struct Pool;
typedef void* (__thiscall *AllocFn)(Pool*, int, int);
typedef void (__thiscall *CtorFn)(void*, void*, void*, void*);

struct Factory {
    int m0;
    int m4;
    void* m8;
    void vf02(char* a, char* b, int c);
};
void Factory::vf02(char* a, char* b, int c) {
    char* pa = a + a[0x10];
    char* pb = b + b[0x10];
    Pool* pool = (Pool*)TlsGetValue(g_tlsSlot);
    char* obj = (char*)((AllocFn)0x00a49c70)(pool, 0x80, 0x20);
    *(unsigned short*)(obj + 4) = 0x80;
    ((CtorFn)0x00acbbd0)(obj, m8, pa, pb);
}
