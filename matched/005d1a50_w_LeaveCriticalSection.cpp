// STATUS: MATCH
// DOES: [AI] Leaves the critical section at offset 0x538 of the object; used by gaia::PathManager::Run.
// FUNCTION: 005d1a50
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Obj {
    char pad_0[0x538];
    void w_LeaveCriticalSection();
};

void Obj::w_LeaveCriticalSection() {
    LeaveCriticalSection((void*)((char*)this + 0x538));
}
