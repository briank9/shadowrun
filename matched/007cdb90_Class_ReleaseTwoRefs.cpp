// STATUS: MATCH
// DOES: [Core] Frees two texts.
// NAME: TextPair_Release_007cdb90
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct String {
    wchar_t* text;
    long* RefCount() { return (long*)text - 1; }
    ~String() throw()
    {
        if (text && !InterlockedDecrement(RefCount()))
            Mem_FreeOrRelease(RefCount(), g_heap);
    }
};

struct Pair {
    char pad[0x8];
    String first;
    String second;
    ~Pair();
};

// FUNCTION: 007cdb90
Pair::~Pair()
{
}
