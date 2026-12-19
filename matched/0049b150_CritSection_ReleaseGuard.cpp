// FUNCTION: 0049b150
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall ReleaseObj(void* p);
struct Guard {
    char* p;
    void Release();
};
void Guard::Release() {
    char* s = p + 0xc;
    LeaveCriticalSection(s + 0x18);
    ReleaseObj(s);
}
