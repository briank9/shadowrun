// STATUS: MATCH
// DOES: [Data] Keeps a copy of a name in lower case for comparing.
// NAME: Name_UpdateLowerCase_00454e10
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct WString {
    wchar_t* s;
    long* RefCount() const { return (long*)s - 1; }

    WString& operator=(const WString& other)
    {
        if (s && InterlockedDecrement(RefCount()) == 0)
            Mem_FreeOrRelease(RefCount(), g_heap);
        s = other.s;
        if (s)
            InterlockedIncrement(RefCount());
        return *this;
    }

    void ToLower();
};

struct Name {
    char pad_0[8];
    WString original;
    WString lower;

    void CopyStrRef();
};

// FUNCTION: 00454e10
void Name::CopyStrRef()
{
    lower = original;
    lower.ToLower();
}
