// STATUS: MATCH
// DOES: [AI] Enters the critical section at offset 0x538 of the object; used by gaia::PathManager::Run.
// FUNCTION: 005d1a40
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);

struct Obj {
    char pad_0[0x538];
    void w_EnterCriticalSection();
};

void Obj::w_EnterCriticalSection() {
    EnterCriticalSection((void*)((char*)this + 0x538));
}
