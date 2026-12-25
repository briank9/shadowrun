// STATUS: MATCH
// DOES: [Core] Destroys a queue with its critical section.
// FUNCTION: 00475a70
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

struct PtrArray {
    void Clear();
};

struct CriticalSectionOwner {
    char pad_0[0x1c];
    PtrArray arr;
    void Destroy();
};

void CriticalSectionOwner::Destroy() {
    arr.Clear();
    DeleteCriticalSection(this);
}
