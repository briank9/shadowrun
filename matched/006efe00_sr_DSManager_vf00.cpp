// STATUS: MATCH
// DOES: [Network] Dedicated server: saves the gamertags and ids of the known players in Players.ini.
// NAME: sr::DSManager::SaveKnownPlayers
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

struct WString {
    wchar_t* data;
    WString(const wchar_t*);
    long* RefCount() const { return reinterpret_cast<long*>(data) - 1; }
    void Release() {
        if (data && InterlockedDecrement(RefCount()) == 0)
            Mem_FreeOrRelease(RefCount(), g_arena);
    }
    ~WString() { Release(); }
    WString& operator=(const WString& other) {
        Release();
        data = other.data;
        if (data)
            InterlockedIncrement(RefCount());
        return *this;
    }
};
WString operator+(const WString&, const wchar_t*);

namespace sr {
struct DSManager {
    virtual void vf00();
    wchar_t (*gamertags)[32];
    int field08;
    WString* userData;
    int count;
    int oldest;
};

// FUNCTION: 006efe00
void DSManager::vf00()
{
    if (!g_saveProfiles)
        return;

    wchar_t folder[260];
    SHGetFolderPathW(0, 0x801a, 0, 0, folder);
    WString path(folder);
    path = path + L"\\Microsoft\\Shadowrun";
    CreateDirectoryW(path.data, 0);
    path = path + L"\\Players.ini";

    const wchar_t* file = path.data;
    wchar_t key[256];
    w_vswprintf_s(key, L"%d", oldest);
    WritePrivateProfileStringW(L"GAMERTAGS", L"Oldest", key, file);
    for (int i = 0; i < count; ++i) {
        w_vswprintf_s(key, L"%d", i);
        WritePrivateProfileStringW(L"GAMERTAGS", key, gamertags[i], file);
        WritePrivateProfileStringW(L"USERDATA", key, userData[i].data, file);
    }
}
}
