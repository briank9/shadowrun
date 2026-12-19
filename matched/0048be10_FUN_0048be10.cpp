// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 0048be10 ?NextFile@@YA?AUStr@@XZ
struct FindData {
    unsigned long dwFileAttributes;
    unsigned char pad04[0x2c - 0x04];
    char cFileName[260];
};

struct Str {
    void* p;
    Str() : p(0) {}
    Str(const char* s);
};

extern "C" __declspec(dllimport) int __stdcall FindNextFileA(void* h, FindData* data);
extern "C" __declspec(dllimport) int __stdcall FindClose(void* h);
extern void* g_hFind;
extern FindData g_findData;

Str __cdecl NextFile() {
    if (g_hFind != (void*)-1) {
        if (!FindNextFileA(g_hFind, &g_findData)) {
            FindClose(g_hFind);
            g_hFind = (void*)-1;
            return Str();
        }
        while (g_findData.dwFileAttributes & 0x10) {
            if (!FindNextFileA(g_hFind, &g_findData)) {
                FindClose(g_hFind);
                g_hFind = (void*)-1;
                return Str();
            }
        }
        return Str(g_findData.cFileName);
    }
    return Str();
}
