// STATUS: MATCH
// DOES: [Menus] Sets the 32-bit values at offsets 0x1c, 0x20, 0x24 and 0x28 of the object to zero, sets up the critical section at offset 0 of the object and returns the object.
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
struct CSOwner {
    char pad_0[0x1c];
    int f1c, f20, f24, f28;
    void* Init();
};
// FUNCTION: 0073e980
void* CSOwner::Init() {
    f1c = 0;
    f20 = 0;
    f24 = 0;
    f28 = 0;
    InitializeCriticalSection(this);
    return this;
}
