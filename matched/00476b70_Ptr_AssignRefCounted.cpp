// STATUS: MATCH
// DOES: [Core] Replaces the shared text of an object.
// NAME: SharedStringMember_Set_00476b70
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*);

struct String {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    void operator=(const String& rhs) {
        if (s && !InterlockedDecrement(Rc()))
            Mem_FreeOrRelease(s - 4, g_heap);
        s = rhs.s;
        if (s) InterlockedIncrement(Rc());
    }
};
struct Entry {
    int pad;
    String text;
    void Ptr_AssignRefCounted(const String& rhs);
};

// FUNCTION: 00476b70
void Entry::Ptr_AssignRefCounted(const String& rhs) {
    text = rhs;
}
