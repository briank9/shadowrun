// STATUS: MATCH
// DOES: [Network] Dedicated server: writes the names of all maps and match types into MapList.ini, as help for whoever sets up the server.
// NAME: sr::DSManager::WriteMapList
extern "C" {
__declspec(dllimport) long __stdcall SHGetFolderPathW(void*, int, void*, unsigned, wchar_t*);
__declspec(dllimport) int __stdcall CreateDirectoryW(const wchar_t*, void*);
__declspec(dllimport) int __stdcall WritePrivateProfileStringW(
    const wchar_t*, const wchar_t*, const wchar_t*, const wchar_t*);
__declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
__declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
}
extern bool g_saveProfiles;
extern int g_arena;
void __stdcall Mem_FreeOrRelease(void*, int) throw();
int __cdecl w_vswprintf_s(wchar_t*, const wchar_t*, ...);

inline void Free(void* p) { Mem_FreeOrRelease(p, g_arena); }
struct WString {
    wchar_t* data;
    WString(const wchar_t*);
    long* RefCount() const { return reinterpret_cast<long*>(data) - 1; }
    void Release() {
        if (data && InterlockedDecrement(RefCount()) == 0)
            Free(RefCount());
    }
    ~WString() { Release(); }
    WString& operator=(const WString& other) {
        Release();
        wchar_t* p = other.data;
        data = p;
        if (p)
            InterlockedIncrement(RefCount());
        return *this;
    }
};
WString operator+(const WString&, const wchar_t*);

namespace sr {
struct EncodedString {
    unsigned value;
    const wchar_t* Decode() const;  // 004ea990
};
struct MapEntry {
    char pad0[0x24];
    EncodedString map, gameType;
};
struct MapList {
    char pad0[0x94];
    void** begin;
    void** end;
    int Count() const {
        if (begin == 0)
            return 0;
        return int((char*)end - (char*)begin) >> 2;
    }
    MapEntry* Get(const __int64& index);  // 00744dc0
};
struct Server {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0a(); virtual void vf0b();
    virtual void vf0c(); virtual void vf0d(); virtual void vf0e(); virtual void vf0f();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
    virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf1a(); virtual void vf1b();
    virtual void vf1c(); virtual void vf1d(); virtual void vf1e(); virtual void vf1f();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual MapList* GetMapList();  // +0x90
};
extern Server* g_server;
struct DSManager {
    void Paths_InitShadowrunDirs();
};

// FUNCTION: 006f0060
void DSManager::Paths_InitShadowrunDirs()
{
    if (!g_saveProfiles)
        return;

    wchar_t folder[260];
    SHGetFolderPathW(0, 0x801a, 0, 0, folder);
    WString path(folder);
    path = path + L"\\Microsoft\\Shadowrun";
    CreateDirectoryW(path.data, 0);
    path = path + L"\\DedicatedServer.ini";
    const wchar_t* file = path.data;

    WString maps(folder);
    maps = maps + L"\\Microsoft\\Shadowrun";
    CreateDirectoryW(maps.data, 0);
    maps = maps + L"\\MapList.ini";

    const wchar_t* mapsFile = maps.data;
    MapList* list = g_server->GetMapList();
    int count = list->Count();
    wchar_t key[256];
    w_vswprintf_s(key, L"%d", count);
    WritePrivateProfileStringW(L"MAPLIST", L"Count", key, mapsFile);
    WritePrivateProfileStringW(L"MAPLIST", L"Count", key, file);
    for (int i = 0; i < count; ++i) {
        w_vswprintf_s(key, L"%d", i);
        MapEntry* entry = list->Get(i);
        WString name(entry->map.Decode());
        WritePrivateProfileStringW(L"MAPLIST", key, name.data, mapsFile);
        WString type(entry->gameType.Decode());
        WritePrivateProfileStringW(L"GAMETYPES", key, type.data, mapsFile);
    }
}
}
