// STATUS: MATCH
// DOES: [Audio] Counts up the value at +0x324 of the object in a thread-safe way; used by Wwise_Init_UniqueIdObject.
// FUNCTION: 009a6a40
extern "C" __declspec(dllimport) void __stdcall InterlockedIncrement(void* cs);

struct Obj {
    char pad_0[0x324];
    void w_InterlockedIncrement();
};

void Obj::w_InterlockedIncrement() {
    InterlockedIncrement((void*)((char*)this + 0x324));
}
