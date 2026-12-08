// STATUS: 50.4% only the CAS loop schedule differs (orig: lea ecx,[eax-0x80000000]; push eax; push ecx; load cur; mov edi,eax late)
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long*, long, long);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
int Stub_ReturnZero_004811c0(const wchar_t* msg);

__forceinline long CAS(volatile long* p, long x, long c) { return InterlockedCompareExchange(p, x, c); }
struct CS { int d[6]; };

struct Guard {
    CS* cs;
    Guard(CS* c) : cs(c) { EnterCriticalSection(c); }
    ~Guard() { LeaveCriticalSection(cs); }
};

struct AtomicL { volatile long f; long Cas(long x, long c) { return InterlockedCompareExchange(&f, x, c); } };
struct Block { volatile int count; AtomicL flags; };

struct ListNode { ListNode* next; ListNode* prev; void* val; };

struct BlockList {
    char pad_0[4];
    ListNode* head;
    ListNode* Buynode(ListNode* next, ListNode* prev, void* const& v);
    void Incsize(unsigned n);
    void push_back(Block* v) {
        ListNode* h = head;
        ListNode* n = Buynode(h, h->prev, v);
        Incsize(1);
        h->prev = n;
        n->prev->next = n;
    }
};

struct Pool {
    char pad_0[0x1c];
    void* event;        // 0x1c
    char pad_20[0xc];
    Block* cur;         // 0x2c
    Block* emergency;   // 0x30
    char pad_34[4];
    CS cs;              // 0x38
    char pad_50[4];
    BlockList used;     // 0x54
    bool TryTakeFreeBlock();
};

// FUNCTION: 00491800
bool Pool::TryTakeFreeBlock()
{
    bool r = false;
    Guard g(&cs);
    Block* b = cur;
    if (b->count > 0) {
        long v = b->flags.f;
        long old;
        do {
            old = v;
            v = cur->flags.Cas(v - 0x80000000, v);
        } while (old != v);
        Block* e = emergency;
        if (e == 0 && Stub_ReturnZero_004811c0(L"m_emergencyBlock was not valid"))
            __debugbreak();
        cur = e;
        used.push_back(b);
        SetEvent(event);
        r = true;
    }
    return r;
}
