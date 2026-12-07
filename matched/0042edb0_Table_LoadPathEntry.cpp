// STATUS: 81.9% the -1 path's temporary Entry sits at esp+0 (original esp+2); entry-path movq/lea/add order differs
// FLAGS: /O2 /GS- /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t* dst, unsigned int n, const wchar_t* src);
extern "C" void* __cdecl memset(void*, int, unsigned int);

struct Entry { unsigned char kind; unsigned char b1; short s[4]; };
struct PathRec { wchar_t path[0x20c]; };
struct Selection { Entry e; wchar_t path[260]; };

extern Entry g_entries[];
extern PathRec g_paths[];
extern Selection g_selection;

void __cdecl Ui_PlayHighlightSoundIfEnabled();

// FUNCTION: 0042edb0
int __stdcall Table_LoadPathEntry(int a, int* pIndex, int c)
{
    Ui_PlayHighlightSoundIfEnabled();
    int i = *pIndex;
    if (i != -1) {
        g_selection.e = g_entries[i];
        wcscpy_s(g_selection.path, 260, g_paths[i].path);
        return 0;
    }
    Entry e;
    e.kind = 1;
    g_selection.e = e;
    memset(g_selection.path, 0, sizeof(g_selection.path));
    return 0;
}
