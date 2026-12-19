// STATUS: PARTIAL (30.9%)
// FLAGS: /O2 /Oy /Gy /EHsc
extern "C" void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* lpAddend);
extern "C" void* g_118f420;

namespace std {
class __declspec(dllimport) exception {
public:
    exception(const char* const&, int);
    virtual ~exception();
    const char* _m_what;
    int _m_doFree;
};
class bad_alloc : public exception {
public:
    bad_alloc(const char* msg = "bad allocation") : exception(msg, 1) {}
};
}

struct Wrapper {
    int* p;
    void __thiscall finish();
};

// FUNCTION: 0048b690
void __cdecl make_wrapper(Wrapper** out, int* src)
{
    Wrapper* w = (Wrapper*)Mem_AllocWithTlsHeap(4, g_118f420);
    if (w == 0) {
        throw std::bad_alloc();
    }
    int v = *src;
    w->p = (int*)v;
    if (v != 0) {
        InterlockedIncrement((long volatile*)(v - 4));
    }
    *out = w;
    w->finish();
}
