// STATUS: 15.2% (from twin 0052cdf0)
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct String {
    wchar_t* p;
    long* Count() const { return (long*)p - 1; }
    String(const String& other) : p(other.p)
    {
        if (p)
            InterlockedIncrement(Count());
    }
    ~String()
    {
        if (p && !InterlockedDecrement(Count()))
            Mem_FreeOrRelease(Count(), g_heap);
    }
};

struct Pair {
    String key;
    int value;
    Pair(const String& k, int v) : key(k), value(v) {}
};

// FUNCTION: 00491bf0
Pair MakePair(String key, int value)
{
    return Pair(key, value);
}
