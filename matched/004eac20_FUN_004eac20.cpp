// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
struct Wrap {
    char* p;
    Wrap* Init(char* a);
};
// FUNCTION: 004eac20
Wrap* Wrap::Init(char* a)
{
    p = a;
    InitializeCriticalSection(a);
    DeleteCriticalSection(a + 0x18);
    return this;
}
