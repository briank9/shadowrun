// STATUS: MATCH
// DOES: [AI] Sets the name of an AI.
// NAME: gaia::AI::SetName
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct String {
    wchar_t* text;
    long* RefCount() const { return (long*)text - 1; }
    String& operator=(const String& other) {
        if (text && InterlockedDecrement(RefCount()) == 0)
            Mem_FreeOrRelease(RefCount(), g_heap);
        text = other.text;
        if (text)
            InterlockedIncrement(RefCount());
        return *this;
    }
};

struct Object {
    char pad[0x16c];
    String name;
    void SetSharedPtr16c(const String& value);
};

// FUNCTION: 005cd670
void Object::SetSharedPtr16c(const String& value) {
    name = value;
}
