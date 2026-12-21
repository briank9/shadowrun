// STATUS: MATCH
// FUNCTION: 005d1a50
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Obj {
    char pad_0[0x538];
    void w_LeaveCriticalSection();
};

void Obj::w_LeaveCriticalSection() {
    LeaveCriticalSection((void*)((char*)this + 0x538));
}
