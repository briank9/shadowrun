// STATUS: MATCH (three marked fillers)
// DOES: [Core] Frees a memory block: checks the marker bytes before and after it and reports corruption, then returns it to its pool (releasing the pool's page when empty) or unlinks and frees a large block.
// FILLER: PRI() on hdr (twice) and on n2 emits no code; it fixes the registers ebx and eax
// NOTE: the volatile copy of the marker byte is a guess; it puts the byte on the stack, where the original keeps it over the report call
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(volatile long* dst, long val);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* dst);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* addr, unsigned size, unsigned type);
extern "C" __declspec(dllimport) void __cdecl free(void* p);

int Debug_Report(const wchar_t* fmt, ...);

struct Slot { unsigned short next; unsigned short size; };

struct Pool {
    Pool* volatile next;
    int magic;
    int cls;
    char* data;
    unsigned short stride;
    unsigned short count;
    volatile long state;
    volatile long used;
    char pad_1c[0x5c - 0x1c];
    Slot slots[1];
    bool ReleaseSlot(char* hdr);
};

struct BigHdr {
    int size;
    BigHdr** prev;
    BigHdr** next;
};

struct CS { int d[6]; int extra; };

extern BigHdr** g_bigHead;
extern volatile long g_bigBytes;
extern volatile long g_bigCount;
extern volatile long g_pageBytes;

struct Heap {
    int pad_0;
    Pool* cur[16];
    int bigCs[6];
    int pad_5c;
    CS cs[1];
    bool RemoveNode(int cls, Pool* p);
    void CasSlot(int cls, Pool* p);
    void FreeBlock(char* p, int unused);
};

// FUNCTION: 0048ae10
void Heap::FreeBlock(char* p, int unused)
{

    unsigned char* hdr = (unsigned char*)p - 1; unsigned char c = *hdr; volatile unsigned char flags = c;
    if (!(c & 0x7f)) {
        if (Debug_Report(L"Attempted to free invalid memory, or memory corrupted before block at address 0x%x", p))
            __debugbreak(); PRI(hdr) // FILLER: keeps hdr in ebx
        c = flags; // read again from the stack copy after the call, as in the original
    }
    if (!(c & 0x80)) {
        Pool* pool = (Pool*)((unsigned)p & 0xffff0000);
        if (((unsigned)pool->data & 0xffff0000) == ((unsigned)pool->slots & 0xffff0000)
            && ((unsigned)pool->data & 0xffff0000) == ((unsigned)pool & 0xffff0000))
            pool->next;
        unsigned short idx = (unsigned short)((unsigned short)((unsigned short)(unsigned)p - (unsigned short)(unsigned)pool->data - 1) / (int)pool->stride);
        unsigned size = pool->slots[idx].size; PRI(hdr) // FILLER: keeps hdr in ebx
        if (*(int*)(p + size) != 0x50414548) {
            if (Debug_Report(L"Memory block corrupted after end of block at address 0x%x (%d %s)", p, size, size == 1 ? L"byte" : L"bytes"))
                __debugbreak();
        }
        *hdr = 0;
        int cls = pool->cls;
        CS* c = &cs[cls];
        EnterCriticalSection(c);
        if (!pool->ReleaseSlot((char*)hdr)) {
            RemoveNode(cls, pool);
            VirtualFree(pool, 0x10000, 0x4000);
            VirtualFree(pool, 0, 0x8000);
            InterlockedExchangeAdd(&g_pageBytes, -0x10000);
        } else {
            if (cur[cls] != pool && RemoveNode(cls, pool))
                CasSlot(cls, pool);
        }
        LeaveCriticalSection(c);
        return;
    }
    BigHdr* b = *(BigHdr**)(p - 5);
    int size = b->size;
    if (*(int*)(p + size) != 0x50414548) {
        if (Debug_Report(L"Memory block corrupted after end of block at address 0x%x (%d %s)", p, size, size == 1 ? L"byte" : L"bytes"))
            __debugbreak();
    }
    int* cs = bigCs; EnterCriticalSection(cs);
BigHdr** prev = (*(BigHdr**)(p - 5))->prev; BigHdr** next = (*(BigHdr**)(p - 5))->next;
    if (prev) {
        (*prev)->next = next;
        BigHdr* h = *(BigHdr**)(p - 5);
        BigHdr** n2 = h->next;
        if (n2) {
            (*n2)->prev = h->prev;
            PRI(n2) // FILLER: keeps n2 in eax past the load
        }
    } else {
        g_bigHead = next;
        if (next)
            (*next)->prev = 0;
    }
    LeaveCriticalSection(cs);
    InterlockedExchangeAdd(&g_bigBytes, -b->size);
    InterlockedDecrement(&g_bigCount);
    free(b);
}
