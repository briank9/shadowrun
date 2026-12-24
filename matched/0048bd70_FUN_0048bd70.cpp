// STATUS: MATCH
// FUNCTION: 0x0048bd70
// FLAGS: /O2 /Gy /EHsc
// DOES: [Data] Starts a file search with a pattern and returns the name of the first entry that is not a folder.


extern char g_01276540[];
typedef void* HANDLE;
typedef unsigned long DWORD;
typedef int BOOL;
#define INVALID_HANDLE_VALUE ((HANDLE)-1)
#define FILE_ATTRIBUTE_DIRECTORY 0x10

extern HANDLE g_h;
struct WIN32_FIND_DATAA {
    DWORD dwFileAttributes;
    char pad[0x28];
    char cFileName[260];
};

extern "C" __declspec(dllimport) HANDLE __stdcall FindFirstFileA(const char*, WIN32_FIND_DATAA*);
extern "C" __declspec(dllimport) BOOL __stdcall FindNextFileA(HANDLE, WIN32_FIND_DATAA*);
extern "C" __declspec(dllimport) BOOL __stdcall FindClose(HANDLE);

struct RefStr {
    char* m_ptr;
    RefStr() : m_ptr(0) {}
    RefStr(const char* s);
    ~RefStr();
};

RefStr __cdecl FUN_0048bd70(const char* pat) {
    HANDLE h = FindFirstFileA(pat, (WIN32_FIND_DATAA*)g_01276540);
    g_h = h;
    if (g_h == INVALID_HANDLE_VALUE) {
        return RefStr();
    }
    while (((WIN32_FIND_DATAA*)g_01276540)->dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) {
        if (!FindNextFileA(g_h, (WIN32_FIND_DATAA*)g_01276540)) {
            FindClose(g_h);
            g_h = INVALID_HANDLE_VALUE;
            return RefStr();
        }
    }
    return RefStr(((WIN32_FIND_DATAA*)g_01276540)->cFileName);
}
