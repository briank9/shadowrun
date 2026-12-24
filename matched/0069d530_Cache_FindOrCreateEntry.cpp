// STATUS: MATCH (unsigned char loop index keeps the 4-iteration loop rolled with 3 pointers)
// DOES: [Network] Adds a match to the list of matches found in the local network, or updates it.
// NAME: AdvertisedGameList_AddOrUpdate
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern void* g_netHeap;                               // 0x0193e158
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
int Timer_GetMilliseconds();

struct Id { int a, b; };
struct AddrBase { int pad[0x12]; };
struct Addr : AddrBase, Id {};
inline const Id* AsId(const Addr* a) { return a; }
struct Peer {
    char pad_0[0xc0];
    Addr addr;               // +0xc0
    char pad_110[0x1b0 - 0x110];
    short key[4];            // +0x1b0
};

struct Entry {
    Entry* prev;             // +0x00
    Entry* next;             // +0x04
    char pad_8[0x118 - 8];
    Id id;                   // +0x118
    char pad_120[0x1d8 - 0x120];
    int time;                // +0x1d8
    char pad_1dc[0x1e4 - 0x1dc];
    bool same[4];            // +0x1e4
    Entry(Peer* p, int a, int serial);              // 0x67e630
    void ResetAndSetSnapshot(Peer* p, int a);      // 0x67d400
    static void* operator new(unsigned int n) { return Mem_AllocWithTlsHeap(n, g_netHeap); }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_netHeap); }
};

struct Cache {
    int serial;              // +0x00
    short key[4];            // +0x04
    char pad_c[4];
    Entry* head;             // +0x10
    Entry* tail;             // +0x14
    char cs[0x18];           // +0x18
    void FindOrCreateEntry(Peer* p, int a);
};

// FUNCTION: 0069d530
void Cache::FindOrCreateEntry(Peer* p, int a)
{
    EnterCriticalSection(cs);
    Entry* e;
    for (e = head; e; e = e->next) {
        const Id* id = AsId(&p->addr);
        if (e->id.a == id->a && e->id.b == id->b) break;
    }
    if (e) {
        e->time = Timer_GetMilliseconds();
        e->ResetAndSetSnapshot(p, a);
    } else {
        e = new Entry(p, a, serial);
        if (tail == 0) head = e;
        else { tail->next = e; e->prev = tail; }
        tail = e;
        e->time = Timer_GetMilliseconds();
    }
    for (unsigned char i = 0; i < 4; i++)
        e->same[i] = p->key[i] == key[i];
    serial++;
    LeaveCriticalSection(cs);
}
