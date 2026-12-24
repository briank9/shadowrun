// STATUS: MATCH
// DOES: [Core] Switches a handle pool between handing out numbers itself (server) and getting them from the server.
// NAME: HandlePool_SetFreeListMode
struct _RTL_CRITICAL_SECTION { int d[6]; };
typedef struct _RTL_CRITICAL_SECTION* LPCRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION);

struct Slot {
    unsigned __int64 next : 32;
    unsigned __int64 used : 32;
};

static inline unsigned GetBits(unsigned __int64 v, int shift) { return (unsigned)(v >> shift); }

struct Pool {
    _RTL_CRITICAL_SECTION cs; // +0x00
    int pad_18;             // +0x18
    volatile Slot* slots;   // +0x1c
    volatile Slot* volatile head; // +0x20
    volatile Slot* volatile tail; // +0x24
    int mode;               // +0x28
    unsigned short count;   // +0x2c
};

extern Pool* g_pools[5];

// FUNCTION: 0046bae0
void Pool_SetBitmapFreeList(int idx, int mode)
{
    Pool* p = g_pools[idx];
    if (p->mode == mode) return;
    EnterCriticalSection(&p->cs);
    volatile Slot* tail = 0;
    if (mode == 1) {
        volatile Slot* head = 0;
        for (int i = 1; i < p->count; i++) {
            volatile Slot* s = &p->slots[i];
            if (GetBits(*(unsigned __int64*)s, 32) == 0) {
                if (!tail) head = s;
                else tail->next = (int)s;
                tail = s;
            }
        }
        p->head = head;
        p->tail = tail;
    } else {
        volatile Slot* s = p->head;
        while (s) {
            volatile Slot* cur = s;
            s = (volatile Slot*)cur->next;
            cur->next = 0;
        }
        p->head = 0;
        p->tail = 0;
    }
    p->mode = mode;
    LeaveCriticalSection(&p->cs);
}
