// STATUS: MATCH
// DOES: [Audio] Counts up the value at +0x10 of the object in a thread-safe way; used by Wwise::Class_CtorWithRefcount and 14 more functions.
// FUNCTION: 009a9980
extern "C" __declspec(dllimport) void __stdcall InterlockedIncrement(void* cs);

struct Obj {
    char pad_0[0x10];
    void w_InterlockedIncrement();
};

void Obj::w_InterlockedIncrement() {
    InterlockedIncrement((void*)((char*)this + 0x10));
}
