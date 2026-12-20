// STATUS: 44.6%
// FUNCTION: 0x0048bd70
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

extern char g_010f10f8[];
extern char g_01276540[];
typedef void* HANDLE;
typedef unsigned long DWORD;
typedef int BOOL;
#define INVALID_HANDLE_VALUE ((HANDLE)-1)
#define FILE_ATTRIBUTE_DIRECTORY 0x10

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
};

RefStr __cdecl FUN_0048bd70(const char* pat) {
    HANDLE h = FindFirstFileA(pat, (WIN32_FIND_DATAA*)g_01276540);
    *(HANDLE*)g_010f10f8 = h;
    if (h == INVALID_HANDLE_VALUE) {
        return RefStr();
    }
    while (((WIN32_FIND_DATAA*)g_01276540)->dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) {
        if (!FindNextFileA(*(HANDLE*)g_010f10f8, (WIN32_FIND_DATAA*)g_01276540)) {
            FindClose(*(HANDLE*)g_010f10f8);
            *(HANDLE*)g_010f10f8 = INVALID_HANDLE_VALUE;
            return RefStr();
        }
    }
    return RefStr(((WIN32_FIND_DATAA*)g_01276540)->cFileName);
}
