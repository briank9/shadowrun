// STATUS: MATCH
// DOES: [Core] Stores the given value at offset 0 of the object, enters the critical section at the given value, counts up (thread safe) the number at the argument plus 0x18 and returns the object.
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
