// STATUS: MATCH
// FUNCTION: 0x009dadc0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts down the value at +0x10 of the object in a thread-safe way; if the new count is zero, resets the signal the value at +0x08.

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern "C" __declspec(dllimport) int __stdcall ResetEvent(void*);
struct Obj {
    int pad0;
    int pad1;
    void* hEvent;
    int pad2;
    long ref;
    void DecRef() {
        if (InterlockedDecrement(&ref) == 0)
            ResetEvent(hEvent);
    }
};
void (Obj::*p_keep)() = &Obj::DecRef;
