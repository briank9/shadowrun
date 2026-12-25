// STATUS: MATCH (gen_clusters: E25)
// DOES: [Text] Lets go of the shared data whose pointer is at offset 0xa4 of the given record: counts its users down (thread safe) and frees it after the last one.
// release a refcounted string member (+0xa4): InterlockedDecrement on the count before the text, free at 0.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void*, void*);
struct WString {
    const wchar_t* text;
    long* Count() const { return (long*)text - 1; }
    void Release() { if (text && !InterlockedDecrement(Count())) Mem_FreeOrRelease(Count(), g_heap); }
};
struct Obj { char pad[0xa4]; WString s; };

// FUNCTION: 0041f4e0
void __stdcall Release_0041f4e0(Obj* o) { o->s.Release(); }
