// STATUS: MATCH
// FUNCTION: 009a9980
extern "C" __declspec(dllimport) void __stdcall InterlockedIncrement(void* cs);

struct Obj {
    char pad_0[0x10];
    void w_InterlockedIncrement();
};

void Obj::w_InterlockedIncrement() {
    InterlockedIncrement((void*)((char*)this + 0x10));
}
