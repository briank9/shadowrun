// STATUS: 90.7% store b=0 scheduled after the push of the cs arg in ours (original stores before the push)
struct IterSrc
{
    char pad_0[4];
    int* pp;
    char pad_1[4];
    char cs[0x18];
    long refcount;
};

struct IterLocked
{
    int a;
    int b;
    IterLocked* Init(IterSrc* src);
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

// FUNCTION: 0049b880
IterLocked* IterLocked::Init(IterSrc* src)
{
    char* p = (char*)src + 0xc;
    b = 0;
    a = (int)src;
    EnterCriticalSection(p);
    InterlockedIncrement((long*)(p + 0x18));
    b = *src->pp;
    return this;
}
