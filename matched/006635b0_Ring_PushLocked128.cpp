// STATUS: MATCH
// DOES: [Network] Puts a pointer into a ring of 128 places, under its lock.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Ring128 {
    unsigned idx;            // +0x00
    unsigned pad_4[2];       // +0x04
    unsigned data[128];      // +0x0c
    char cs[0x18];           // +0x20c
    void PushLocked(unsigned v);
};

// FUNCTION: 006635b0
void Ring128::PushLocked(unsigned v) {
    EnterCriticalSection(cs);
    data[idx] = v;
    idx = (idx + 1) & 0x7f;
    LeaveCriticalSection(cs);
}
