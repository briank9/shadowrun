// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Frees the texture pages that are no longer needed of one font or of all fonts.
// NAME: XuiFonts_FreeUnusedPages
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct M { char pad[0x18]; M* next; int Flush(); };
extern M* g_head; extern char g_lock[];
// FUNCTION: 00ba8cb6
int __stdcall f(M* m) {
    int r = 0;
    EnterCriticalSection(g_lock);
    if (m) r = m->Flush();
    else for (M* p = g_head; p; p = p->next) { r = p->Flush(); if (r < 0) break; }
    LeaveCriticalSection(g_lock);
    return r;
}
