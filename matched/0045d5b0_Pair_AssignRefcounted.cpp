// STATUS: MATCH
// DOES: [Core] Copies a pair of shared texts into another one.
// NAME: SharedStringPair_Assign
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*);
extern void* g_heap;

struct RcStr {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    RcStr& operator=(const RcStr& o) {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                Mem_FreeOrRelease(Rc(), g_heap);
        }
        p = o.p;
        if (p != 0)
            InterlockedIncrement(Rc());
        return *this;
    }
};

struct Pair {
    RcStr a;
    RcStr b;
    Pair& operator=(const Pair& o);
};

// FUNCTION: 0045d5b0
Pair& Pair::operator=(const Pair& o)
{
    a = o.a;
    b = o.b;
    return *this;
}
