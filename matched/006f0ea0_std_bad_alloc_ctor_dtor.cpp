// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Dedicated server: reads its settings from DedicatedServer.ini, such as name, password, number of players, message of the day, banned players and map order.
// NAME: sr::DSManager::LoadConfig
#include <new>
#include <wchar.h>
#include <string.h>

struct Mutex {
    char cs[24];
    long depth;
};

extern "C" {
__declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
__declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
__declspec(dllimport) void __stdcall EnterCriticalSection(Mutex*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(Mutex*);
__declspec(dllimport) unsigned long __stdcall GetPrivateProfileStringW(
    const wchar_t*, const wchar_t*, const wchar_t*, wchar_t*, unsigned long, const wchar_t*);
__declspec(dllimport) int __stdcall WritePrivateProfileStringW(
    const wchar_t*, const wchar_t*, const wchar_t*, const wchar_t*);
}
int Format(wchar_t*, const wchar_t*, ...); // 006eec20

struct Guard {
    Mutex* lock;
    Guard(Mutex* m) {
        lock = m;
        EnterCriticalSection(m);
        InterlockedIncrement(&m->depth);
    }
    ~Guard() {
        InterlockedDecrement(&lock->depth);
        LeaveCriticalSection(lock);
    }
};

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc; // 011e86e0
extern void* g_heap; // 011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

inline void* operator new[](unsigned bytes, AllocDesc& desc) {
    void* p = Mem_AllocWithTlsHeap(bytes, desc.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct WS {
    wchar_t* s;
    long* Rc() const { return (long*)s - 1; }
    WS() : s(0) {}
    WS(const wchar_t*); // 00467320
    WS& operator=(const wchar_t*); // 00467860
    WS& operator=(const WS& o) {
        if (s && InterlockedDecrement(Rc()) == 0) Free(Rc());
        s = o.s;
        if (s) { long* ptr = Rc(); InterlockedIncrement(ptr); }
        return *this;
    }
    ~WS() {
        if (s && InterlockedDecrement(Rc()) == 0) Free(Rc());
    }
    bool operator!=(const wchar_t* t) const { if (!s) return true; return wcscmp(s, t) != 0; }
};

template<class T> struct Array {
    T* data;
    int size;
    __forceinline void Resize(int n) {
        if (n == size) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < size ? n : size;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        size = n;
    }
    __forceinline void Append(const T& v) {
        int i = size;
        Resize(i + 1);
        data[i] = v;
    }
};

struct MapList {
    char pad[0x94];
    int* first;
    int* last;
    unsigned Count() const { return !first ? 0 : last - first; }
};
struct Game {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual MapList* GetMapList(); // +90
};
extern Game* g_game; // 01277b7c
extern bool g_writeDefaults; // 01942c0c

struct ServerConfig {
    char pad[0x18];
    Mutex mutex;
    char pad34[0x6c - 0x34];
    unsigned goldOnly;
    char pad70[0x9c - 0x70];
    unsigned slots[4];
    char padAC[0x10c - 0xac];
    WS password, name;
    char pad114[6];
    unsigned char flags;
    Array<WS> motd;
    char pad124[0x248 - 0x124];
    Array<WS> bans, bannedTags;
    unsigned mapOrder[32];
    unsigned mapCount;
    int field2DC;
    unsigned maxPlayers;
    char pad2E4[0x338 - 0x2e4];
    WS login;
    char pad33C[0x360 - 0x33c];
    int useFixedBandwidth;
    unsigned bandwidthCap;
    void Load(const wchar_t* path, const wchar_t* tagsPath);
};

// FUNCTION: 006f0ea0
void ServerConfig::Load(const wchar_t* path, const wchar_t* tagsPath) {
    Guard guard(&mutex);
    wchar_t value[256], key[256];
    memset(value, 0, sizeof(value));

    GetPrivateProfileStringW(L"Config", L"Login", L"", value, 64, path);
    login = value;
    GetPrivateProfileStringW(L"Config", L"UseFixedBandwidth", L"0", value, 64, path);
    useFixedBandwidth = _wtoi(value);
    GetPrivateProfileStringW(L"Config", L"KBPSBandwidthCap", L"384", value, 64, path);
    bandwidthCap = _wtoi(value) << 10;
    GetPrivateProfileStringW(L"Config", L"Password", L"", value, 64, path);
    password = value;
    GetPrivateProfileStringW(L"Config", L"Name", L"Shadowrun Dedicated Server", value, 64, path);
    name = value;
    GetPrivateProfileStringW(L"Config", L"ServerFlags", L"28", value, 64, path);
    flags = (unsigned char)_wtoi(value);
    GetPrivateProfileStringW(L"Config", L"GoldOnly", L"0", value, 64, path);
    goldOnly = _wtoi(value);
    if (goldOnly > 1) goldOnly = 1;
    GetPrivateProfileStringW(L"Config", L"MaxPlayers", L"12", value, 64, path);
    maxPlayers = _wtoi(value);
    if (maxPlayers > 16) maxPlayers = 16;
    slots[0] = maxPlayers;
    slots[1] = 0;
    slots[2] = 0;
    slots[3] = 0;

    motd.Resize(7);
    bool empty = true;
    for (int i = 0; i < 7; ++i) {
        Format(key, L"%d", i);
        if (GetPrivateProfileStringW(L"MOTD", key, L"", value, 64, path)) {
            motd.data[i] = value;
            empty = false;
        } else {
            motd.data[i] = L" ";
        }
    }
    if (empty && password != L"") {
        motd.data[0] = L"Shadowrun";
        motd.data[1] = L"FASA Studio";
        motd.data[6] = L"AMF";
    }

    bans.Resize(0);
    bannedTags.Resize(0);
    int banIndex = 0;
    unsigned more;
    do {
        Format(key, L"%d", banIndex);
        more = GetPrivateProfileStringW(L"Ban", key, L" ", value, 64, path);
        if (more) {
            { WS ban(value); bans.Append(ban); }
            GetPrivateProfileStringW(L"BannedGamerTag", key, L"XXX", value, 64, tagsPath);
            { WS tag(value); bannedTags.Append(tag); }
            ++banIndex;
        }
    } while (more);

    GetPrivateProfileStringW(L"MAPLIST", L"Count", L"1", value, 64, path);
    unsigned limit = _wtoi(value);
    if (limit > 64) limit = 64;
    else if (limit < 10) limit = 10;
    GetPrivateProfileStringW(L"MAPORDER", L"Count", L"0", value, 64, path);
    mapCount = _wtoi(value);
    if (mapCount > 32) mapCount = 32;
    if (!mapCount && g_writeDefaults) {
        MapList* maps = g_game->GetMapList();
        if (maps) {
            mapCount = maps->Count();
            Format(value, L"%d", mapCount);
            WritePrivateProfileStringW(L"MAPORDER", L"Count", value, path);
            for (unsigned i = 0; i < mapCount; ++i) {
                mapOrder[i] = i;
                Format(value, L"%d", i);
                WritePrivateProfileStringW(L"MAPORDER", value, value, path);
            }
        } else {
            mapCount = 1;
        }
    }
    memset(mapOrder, 0, sizeof(mapOrder));
    if (mapCount > 0) {
        for (unsigned i = 0; i < mapCount; ++i) {
            Format(key, L"%d", i);
            if (GetPrivateProfileStringW(L"MAPORDER", key, L"0", value, 64, path)) {
                mapOrder[i] = _wtoi(value);
                if (mapOrder[i] > limit) mapOrder[i] = 0;
            }
        }
    }
}
