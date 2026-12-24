// STATUS: MATCH
// DOES: [Network] Fills in what the server list shows about this dedicated server: name, message of the day, maps and team scores; texts with bad words are left empty.
// NAME: sr::DSManager::FillAdvertisement
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern "C" __declspec(dllimport) unsigned __cdecl wcsnlen(const wchar_t*, unsigned);
extern "C" void* __cdecl memset(void*, int, unsigned);

struct SyncInner {
    char cs[0x18];
    long refs;
};
struct ScopedLock {
    SyncInner* s;
    ScopedLock(SyncInner* p) : s(p) { EnterCriticalSection(p->cs); InterlockedIncrement(&p->refs); }
    ~ScopedLock() { InterlockedDecrement(&s->refs); LeaveCriticalSection(s->cs); }
};

#pragma pack(push, 1)
struct Input { unsigned short length; const wchar_t* text; };
struct Result { unsigned short size; int* data; };
#pragma pack(pop)
int __stdcall Ordinal_5303(int, const char*, int, Input*, unsigned, Result*, int);

struct WS {
    const wchar_t* text;
    WS& operator=(const wchar_t*);
    const wchar_t* Str() const { return text; }
    unsigned Length() const { return wcsnlen(Str(), 0x7fffffff); }
};

#define V1(n) virtual void n();
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct NetMgr {
    V4(a) V1(b) V1(c) V1(d)
    virtual unsigned GetCount();
    unsigned PlayerCount();
};
extern char g_netMgr[];
extern int g_netState;
struct Entry {
    char pad[0x54];
    unsigned char id;
};
struct Lookup {
    V16(a) V16(b) V16(c) V4(d)
    virtual int Count();
    Entry* ResolveIndexed(int i);
};
extern Lookup* g_lookup;

struct Field {
    unsigned key;
    int reserved;
    unsigned char type;
    char pad[7];
    unsigned value;
    const wchar_t* text;
};

struct Session {
    char pad0[0x18];
    SyncInner inner;
    char pad34[4];
    Result* output;
    unsigned capacity;
    char pad40[0x9c - 0x40];
    unsigned count;
    int pada0;
    unsigned players;
    char pada8[0x10c - 0xa8];
    WS name;
    WS title;
    WS rotation;
    unsigned char first, second, third;
    WS* labels;
    char pad120[8];
    Field fields[12];
    char pad248[0x10];
    int entries[32];
    unsigned numEntries;
    unsigned index;
    unsigned limit;
    unsigned short options;
    char pad2e6[0x32c - 0x2e6];
    bool disabled;

    WS& Label(int i) { return labels[i]; }
    Field& GetField(int i) { return fields[i]; }
    bool Locale_IsEnUs(const WS& str);
    bool CheckLabel(const WS& str) {
        if (disabled) return false;
        Input in;
        in.length = (unsigned short)str.Length();
        in.text = str.Str();
        Ordinal_5303(0, "EN_us", 1, &in, capacity, output, 0);
        if (*output->data != 0) return true;
        return false;
    }
    void SetupSessionFields();
};

// FUNCTION: 006eee10
void Session::SetupSessionFields()
{
    ScopedLock lock(&inner);
    if (g_netState != 7)
        return;
    count = ((NetMgr*)g_netMgr)->GetCount();
    if (count > limit)
        count = limit;
    players = ((NetMgr*)g_netMgr)->PlayerCount();
    Lookup* lookup = g_lookup;
    if (lookup && lookup->Count() >= 2) {
        first = lookup->ResolveIndexed(0)->id;
        second = lookup->ResolveIndexed(1)->id;
    }
    GetField(0).key = 0x10008207;
    GetField(0).type = 1;
    GetField(0).value = (((unsigned)second << 8) | first) << 16 | third;

    if (Locale_IsEnUs(title))
        title = L"";
    GetField(1).key = 0x40008225;
    GetField(1).type = 4;
    GetField(1).text = title.Str();
    GetField(1).value = title.Length() + 1;

    if (Locale_IsEnUs(name))
        name = L"";
    GetField(2).key = 0x40008226;
    GetField(2).type = 4;
    GetField(2).text = name.Str();
    GetField(2).value = name.Length() + 1;

    wchar_t buffer[64];
    memset(buffer, 0, 0x40);
    buffer[0] = (wchar_t)(index + 1);
    buffer[1] = (wchar_t)numEntries;
    wchar_t* dst = buffer + 2;
    for (unsigned i = 0; i < numEntries; ++i)
        *dst++ = (wchar_t)(entries[i] + 1);
    rotation = buffer;
    GetField(3).key = 0x40008227;
    GetField(3).type = 4;
    GetField(3).text = rotation.Str();
    GetField(3).value = rotation.Length() + 1;

    for (int i = 0; i < 7; ++i) {
        if (CheckLabel(Label(i)))
            Label(i) = L"";
        GetField(4 + i).key = 0x40008228 + i;
        GetField(4 + i).type = 4;
        GetField(4 + i).text = Label(i).Str();
        GetField(4 + i).value = Label(i).Length() + 1;
    }
    GetField(11).key = 0x10008208;
    GetField(11).type = 1;
    GetField(11).value = options;
}
