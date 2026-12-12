// STATUS: MATCH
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
    char pad[0x14];
    String first;
    String second;
    ~Pair();
};

// FUNCTION: 0067baa0
Pair::~Pair()
{
}
