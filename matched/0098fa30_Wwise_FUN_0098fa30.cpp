// STATUS: MATCH (automatch: twin of 009a9980)
// FUNCTION: 0098fa30
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);

struct Obj {
    char pad_0[0x10];
    void w_EnterCriticalSection();
};

void Obj::w_EnterCriticalSection() {
    EnterCriticalSection((void*)((char*)this + 0x10));
}
