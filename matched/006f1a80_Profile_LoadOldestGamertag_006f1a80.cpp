// STATUS: MATCH
// DOES: [Network] Dedicated server: reads the gamertags and ids of the known players from Players.ini.
// NAME: sr::DSManager::LoadKnownPlayers
extern "C" {
__declspec(dllimport) long __stdcall SHGetFolderPathW(void*, int, void*, unsigned, wchar_t*);
__declspec(dllimport) int __stdcall CreateDirectoryW(const wchar_t*, void*);
__declspec(dllimport) unsigned __stdcall GetPrivateProfileStringW(
    const wchar_t*, const wchar_t*, const wchar_t*, wchar_t*, unsigned, const wchar_t*);
__declspec(dllimport) int __cdecl _wtoi(const wchar_t*);
__declspec(dllimport) int __cdecl wcsncpy_s(wchar_t*, unsigned, const wchar_t*, unsigned);
__declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
__declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void* __cdecl memset(void*, int, unsigned);
}

extern bool g_saveProfiles;
extern void* g_heap;
struct AllocDesc;
extern AllocDesc g_allocDesc;
void* operator new[](unsigned, AllocDesc&);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
void __cdecl FormatIndex(wchar_t*, const wchar_t*, ...);
inline void operator delete[](void* p) throw() { Mem_FreeOrRelease(p, g_heap); }
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct WString {
    wchar_t* s;
    WString() : s(0) {}
    WString(const wchar_t*);
    long* Rc() const { return reinterpret_cast<long*>(s) - 1; }
    ~WString() {
        if (s && !InterlockedDecrement(Rc()))
            Free(Rc());
    }
    WString& operator=(const WString& other) {
        if (s && !InterlockedDecrement(Rc()))
            Free(Rc());
        s = other.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
    void Assign(const WString& other) throw();
};
WString operator+(const WString&, const wchar_t*);

struct Gamertag {
    wchar_t value[32];
    Gamertag() { memset(value, 0, sizeof value); }
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* next = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; next[c] = data[c]; }
                delete[] data;
            }
            data = next;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
    __forceinline void Append(const T& x) {
        int i = capacity;
        Resize(i + 1);
        data[i] = x;
    }
};

struct Done { char flag; Done(bool b) : flag(b) {} operator bool() const { return flag != 0; } };
struct Profiles {
    int pad;
    Array<Gamertag> tags;
    Array<WString> userData;
    int oldest;
    void Load(const wchar_t* filename);
};

// FUNCTION: 006f1a80
void Profiles::Load(const wchar_t* filename) {
    if (!g_saveProfiles) return;
    const wchar_t* file;
    if (filename) {
        file = filename;
    } else {
        wchar_t folder[260];
        SHGetFolderPathW(0, 0x801a, 0, 0, folder);
        WString path(folder);
        path.Assign(path + L"\\Microsoft\\Shadowrun");
        CreateDirectoryW(path.s, 0);
        path.Assign(path + L"\\Players.ini");
        file = path.s;
    }
    wchar_t key[256], name[256], data[256];
    unsigned n;
    n = GetPrivateProfileStringW(L"GAMERTAGS", L"Oldest", L"0", key, 64, file);
    if (n == 0)
        oldest = n;
    else
        oldest = _wtoi(key);
    userData.Resize(0);
    tags.Resize(0);
    Done done = false;
    int i = 0;
    do {
        if (done) break;
        FormatIndex(key, L"%d", i);
        n = GetPrivateProfileStringW(L"GAMERTAGS", key, L" ", name, 64, file);
        if (n == 0) { done = true; continue; }
        n = GetPrivateProfileStringW(L"USERDATA", key, L" ", data, 64, file);
        if (n == 0) { done = true; continue; }
        {
            Gamertag tag;
            wcsncpy_s(tag.value, 32, name, 31);
            tag.value[31] = 0;
            tags.Append(tag);
            WString user(data);
            userData.Append(user);
        }
        ++i;
    } while (true);
}
