// STATUS: MATCH
// DOES: [Core] Locks the object with the critical section at offset 0xc and notes the object and the value behind its pointer at offset 4 in the given record.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);

struct WrapCS {
    char pad_0[4];
    int* p4;
    char pad_8[4];
    void Enter(int* out);
};

// FUNCTION: 005ca5b0
void WrapCS::Enter(int* out)
{
    *out = (int)this;
    EnterCriticalSection((char*)this + 0xc);
    out[1] = *p4;
}
