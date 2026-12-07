// STATUS: MATCH
// FUNCTION: 009a6a40
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);

struct Obj {
    char pad_0[0x324];
    void w_EnterCriticalSection();
};

void Obj::w_EnterCriticalSection() {
    EnterCriticalSection((void*)((char*)this + 0x324));
}
