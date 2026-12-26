// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Receives the answer of LIVE with dedicated servers and puts new and changed ones into the list.
// NAME: sr::DSManager::ReceiveServerEntries
#include <new>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);

int __stdcall Ordinal_1083(void*, unsigned*, int);
int __stdcall Ordinal_1082(void*);
void __cdecl Console_WriteLineW(void*, const wchar_t*, ...);   // 0x6eecb0

struct ObfField { const wchar_t* Decode(); };               // 0x4ea990
struct Profile { char pad_0[0x370]; ObfField name; };
struct ProfileMgr {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual Profile* GetProfile();               // +0x90
};
extern ProfileMgr* g_profileMgr;                 // 0x1277b7c

struct SyncInner {
    char cs[0x18];
    long refcount;
    void Lock() { EnterCriticalSection(cs); InterlockedIncrement(&refcount); }
    void Unlock() { InterlockedDecrement(&refcount); LeaveCriticalSection(cs); }
};
struct SyncLock {
    SyncInner* s;
    SyncLock(SyncInner* p) { s = p; p->Lock(); }
    ~SyncLock() { s->Unlock(); }
};

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                     // 0x11e86e0
extern void* g_heap;                              // 0x11e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
void __stdcall Mem_FreeOrRelease(void*, void*);

template<class T>
struct Array {
    T* data;
    int capacity;
    __forceinline void Append(const T& item) {
        int index = capacity;
        Resize(index + 1);
        data[index] = item;
    }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* next = new (g_allocDesc) T[n];
            if (data) {
                int keep = n < capacity ? n : capacity;
                while (keep) {
                    --keep;
                    next[keep] = data[keep];
                }
                delete[] data;
            }
            data = next;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct AddrBase {
    char name[0x40];
    AddrBase() { name[0] = 0; }
};
struct Address : AddrBase { virtual void Init(); };
#pragma pack(push, 4)
struct DedicatedServerInfo6f0670 {
    int pad[2];
    unsigned __int64 key;
    char pad10[0x44 - 0x10];
    Address address;
    bool flag88;
    char pad89[0x92 - 0x89];
    bool flag92;
    char pad93[0xa4 - 0x93];
    void *nameA, *nameB, *nameC;
    int fieldB0;
    Array<void*> first;
    char padbc[0x1e0 - 0xbc];
    Array<void*> second, third;
    char pad1f0[0x27c - 0x1f0];
    short checksum;
    DedicatedServerInfo6f0670() throw() : flag88(true), flag92(true), nameA(0), nameB(0), nameC(0) {
        first.data = 0;
        first.capacity = 0;
        second.data = 0;
        second.capacity = 0;
        third.data = 0;
        third.capacity = 0;
    }
    ~DedicatedServerInfo6f0670();                                                 // 0x6efca0
    DedicatedServerInfo6f0670& operator=(const DedicatedServerInfo6f0670&);                          // 0x6f26e0
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
    static __forceinline void* operator new[](unsigned n, AllocDesc& desc) {
        void* p = Mem_AllocWithTlsHeap(n, desc.heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};
#pragma pack(pop)
struct RawRecord { char bytes[0x60]; };
struct Session {
    char pad[0x18];
    SyncInner inner;
    char pad34[0x50 - 0x34];
    Array<DedicatedServerInfo6f0670> records;
    char pad58[0x2e4 - 0x58];
    short checksum;
    char pad2e6[0x304 - 0x2e6];
    char request[0x1c];
    int state;
    char pad324[0x330 - 0x324];
    RawRecord* results;
    unsigned count;
    char pad338[0x340 - 0x338];
    double last, now;
    void ReadRecord(const RawRecord&, DedicatedServerInfo6f0670&);                // 0x6f06d0
    int Poll();
};

// Update existing records by key. Only new records must pass the checksum test.
// FUNCTION: 006f3490
int Session::Poll()
{
    SyncLock lock(&inner);
    int result = Ordinal_1083(request, &count, 0);
    int status = Ordinal_1082(request);
    Profile* profile = g_profileMgr->GetProfile();
    if (status == 0x80070012) {
        last = now;
        state = 2;
        return result;
    }
    if (result == 0) {
        for (unsigned i = 0; i < count; ++i) {
            state = 3;
            last = now;
            DedicatedServerInfo6f0670 entry;
            ReadRecord(results[i], entry);
            bool add = true;
            if (entry.checksum != checksum) add = false;
            for (int j = 0; j < records.capacity; ++j) {
                if (records.data[j].key == entry.key) {
                    records.data[j] = entry;
                    add = false;
                    break;
                }
            }
            if (add) records.Append(entry);
        }
    } else {
        Ordinal_1082(request);
        if (now - last > 60.0) {
            Console_WriteLineW(this, L"%s", profile->name.Decode());
            last = now;
            state = 12;
        }
    }
    return result;
}
