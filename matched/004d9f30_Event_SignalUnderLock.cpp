// STATUS: MATCH
// DOES: [Effects] Makes all decals that wait in the queue.
// NAME: DecalQueue_ProcessAll
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);

struct Hd {
    int a, b;
    Hd() : a(0), b(0) {}
};

struct __declspec(align(16)) Item {
    float f[12];
    Hd h;
    Item& operator=(const Item& o) {
        f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3];
        f[4] = o.f[4]; f[5] = o.f[5]; f[6] = o.f[6]; f[7] = o.f[7];
        f[8] = o.f[8]; f[9] = o.f[9]; f[10] = o.f[10]; f[11] = o.f[11];
        h = o.h;
        return *this;
    }
};

struct Handler {
    void Process(Hd* h, Item* it, int flags);         // 0x4cfc60
};

struct ItemQueue {
    void* hEvent;
    Item* data;
    unsigned capacity;
    unsigned head;
    unsigned tail;
    int pad14;
    int processed;
    CRITICAL_SECTION_ cs;
    int pad34;
    volatile int stop;
    void Run(Handler* handler);
};

// FUNCTION: 004d9f30
void ItemQueue::Run(Handler* handler)
{
    Item item;
    while (!stop) {
        bool got;
        EnterCriticalSection(&cs);
        unsigned h = head;
        if (h != tail) {
            item = data[h];
            h++;
            head = (h != capacity) ? h : 0;
            got = true;
        } else {
            got = false;
        }
        LeaveCriticalSection(&cs);
        if (!got)
            break;
        handler->Process(&item.h, &item, 0);
        EnterCriticalSection(&cs);
        processed++;
        LeaveCriticalSection(&cs);
    }
    SetEvent(hEvent);
}
