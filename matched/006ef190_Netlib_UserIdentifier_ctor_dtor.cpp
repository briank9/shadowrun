// STATUS: MATCH
// DOES: [Network] Reads the map order of a dedicated server and prints its name, players, message of the day and maps in the server console.
// NAME: sr::DSManager::PrintServerInfo
// Unpack the one-based entry IDs and print the selected entry or the full list.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;

struct SyncInner {
    char cs[0x18];
    long refcount;
};
struct Guard {
    SyncInner* m;
    Guard(SyncInner* p) : m(p) { EnterCriticalSection(p->cs); InterlockedIncrement(&p->refcount); }
    ~Guard() { InterlockedDecrement(&m->refcount); LeaveCriticalSection(m->cs); }
};

namespace Netlib {
struct IdData {
    char name[0x44];
    unsigned lo, hi;
    IdData() { lo = 0; hi = 0x80000000; name[0] = 0; }
};
struct UserIdentifier : IdData {
    virtual void Format();
};
}

struct WS {
    wchar_t* s;
    const wchar_t* Str() const { return s; }
    void Assign(const wchar_t*);
    WS(const wchar_t* p) { Assign(p); }
    long* Rc() { return (long*)s - 1; }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    ~WS() {
        if (s) {
            if (!InterlockedDecrement(Rc()))
                Free(Rc());
        }
    }
};

struct ObfField { int v; const wchar_t* Decode(); };
struct Entry { char pad[0x24]; ObfField name, description; };
struct Lookup {
    char pad[0x354];
    ObfField header, name, list, title, count, limit, entries;
    Entry* GetEntry(const __int64& id);
};
#define V1(n) virtual void n();
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Manager {
    V16(a) V16(b) V4(c)
    virtual Lookup* GetLookup();
};
extern Manager* g_manager;

struct Session {
    char pad[0x68];
    int state;
    bool GetUser(Netlib::UserIdentifier* id, bool* flag);
};
extern Session g_session;

struct UserId {
    int pad_0;
    int count;
    char pad_8[0xa4 - 8];
    WS title;
    WS name;
    unsigned short* data;
    int pad_b0;
    WS* strings;
    char pad_b8[0x1f0 - 0xb8];
    int entries[32];
    unsigned numEntries;
    unsigned index;
    int limit;
    int pad_27c;
};
struct Net {
    char pad_0[0x18];
    SyncInner inner;
    void ResetId(UserId* id, bool verbose);
    void Print(const wchar_t*, ...) throw();
};

// FUNCTION: 006ef190
void Net::ResetId(UserId* id, bool verbose)
{
    Guard lock(&inner);
    Netlib::UserIdentifier user;
    if (g_session.state != 7)
        return;

    bool flag;
    bool quiet = g_session.GetUser(&user, &flag);
    Lookup* lookup = g_manager->GetLookup();
    if (verbose) {
        Print(L"\n%s\n===---", lookup->header.Decode());
        Print(L"%s %s", lookup->name.Decode(), id->name.Str());
        Print(L"%s %d\n%s %d", lookup->count.Decode(), id->count, lookup->limit.Decode(), id->limit);
        Print(L"%s %s", lookup->title.Decode(), id->title.Str());
        Print(L"\n%s\n===---", lookup->list.Decode());
        for (int i = 0; i < 7; ++i)
            Print(L"%s", id->strings[i].Str());
        Print(L"\n%s\n===---", lookup->entries.Decode());
    }
    unsigned short* data = id->data;
    id->numEntries = *++data;
    for (unsigned i = 0; i < id->numEntries; ++i)
        id->entries[i] = *++data - 1;

    for (unsigned i = 0; i < id->numEntries; ++i) {
        Entry* e = lookup->GetEntry(id->entries[i]);
        WS name(e->name.Decode());
        WS desc(e->description.Decode());
        if (!quiet) {
            if (i == id->index)
                Print(L"===> %s (%s)", name.s, desc.s);
            else if (verbose)
                Print(L"%s (%s)", name.s, desc.s);
        }
    }
    if (!quiet && verbose)
        Print(L"");
}
