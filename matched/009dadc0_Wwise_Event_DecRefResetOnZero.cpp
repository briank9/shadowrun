// STATUS: MATCH
// FUNCTION: 0x009dadc0
// COMPILER: 1310
// FLAGS: /O2 /Gy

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
