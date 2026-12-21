// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall InterlockedIncrement(void* cs);
struct Wrap {
    char* p;
    Wrap* Init(char* a);
};
// FUNCTION: 004eac20
Wrap* Wrap::Init(char* a)
{
    p = a;
    EnterCriticalSection(a);
    InterlockedIncrement(a + 0x18);
    return this;
}
