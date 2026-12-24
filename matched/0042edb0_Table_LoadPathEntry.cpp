// STATUS: MATCH
// DOES: [Menus] Remembers which match is chosen in the list of found matches.
// NAME: CXUIMultiplayerSessionList::RememberSelection
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t* dst, unsigned int n, const wchar_t* src);
extern "C" void* __cdecl memset(void*, int, unsigned int);

struct Entry {
    unsigned char kind;
    unsigned char b1;
    short s[4];
    Entry() {}
    Entry(unsigned char k) : kind(k) {}
};
struct PathRec { wchar_t path[0x20c]; };
struct Selection { Entry e; wchar_t path[260]; };

struct BigTable {
    PathRec paths[50];
    int pad;
    Entry entries[50];
    char pad2[0x19000];
    Selection selection;
};
extern BigTable g_table;
void __cdecl Ui_PlayHighlightSoundIfEnabled();

// FUNCTION: 0042edb0
int __stdcall Table_LoadPathEntry(int a, int* pIndex, int c)
{
    Ui_PlayHighlightSoundIfEnabled();
    int i = *pIndex;
    if (i != -1) {
        g_table.selection.e = g_table.entries[i];
        wcscpy_s(g_table.selection.path, 260, g_table.paths[i].path);
        return 0;
    }
    g_table.selection.e = Entry(1);
    memset(g_table.selection.path, 0, sizeof(g_table.selection.path));
    return 0;
}
