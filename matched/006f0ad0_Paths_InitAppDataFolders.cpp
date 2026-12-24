// STATUS: MATCH
// DOES: [Network] Dedicated server: writes a DedicatedServer.ini with standard settings and the list of maps.
// NAME: sr::DSManager::WriteDefaultConfig
extern "C" {
__declspec(dllimport) long __stdcall SHGetFolderPathW(void*, int, void*, unsigned, wchar_t*);
__declspec(dllimport) int __stdcall CreateDirectoryW(const wchar_t*, void*);
__declspec(dllimport) int __stdcall WritePrivateProfileStringW(
    const wchar_t*, const wchar_t*, const wchar_t*, const wchar_t*);
__declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
__declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
}
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
    void SetData(const WString& other) {
        Release();
        data = other.data;
        if (data) InterlockedIncrement(RefCount());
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
struct DSManager {
    void Paths_InitShadowrunDirs();
    int Paths_InitAppDataFolders();
};

// FUNCTION: 006f0ad0
int DSManager::Paths_InitAppDataFolders()
{
    _ReadWriteBarrier();
    if (!g_saveProfiles)
        return 0;

    wchar_t folder[260];
    SHGetFolderPathW(0, 0x801a, 0, 0, folder);
    WString path(folder);
    path = path + L"\\Microsoft\\Shadowrun";
    CreateDirectoryW(path.data, 0);
    path = path + L"\\DedicatedServer.ini";
    const wchar_t* file = path.data;

    WString maps(folder);
    maps.SetData(maps + L"\\Microsoft\\Shadowrun");
    CreateDirectoryW(maps.data, 0);
    maps = maps + L"\\MapList.ini";

    WritePrivateProfileStringW(L"Config", L"MaxPlayers", L"16", file);
    WritePrivateProfileStringW(L"Config", L"Password", L"BOHICA", file);
    WritePrivateProfileStringW(L"Config", L"Name", L"Shadowrun Dedicated Server", file);
    WritePrivateProfileStringW(L"Config", L"GoldOnly", L"1", file);
    wchar_t flags[256];
    w_vswprintf_s(flags, L"%d", 28);
    WritePrivateProfileStringW(L"Config", L"ServerFlags", flags, file);
    WritePrivateProfileStringW(L"MOTD", L"Count", L"2", file);
    WritePrivateProfileStringW(L"MOTD", L"0", L"Welcome to our server.", file);
    int result = WritePrivateProfileStringW(L"MOTD", L"1", L"Well, not really, because you suck.", file);
    Paths_InitShadowrunDirs();
    return result;
}
}
