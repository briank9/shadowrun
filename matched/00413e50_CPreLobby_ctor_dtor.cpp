// STATUS: MATCH
// NAME: CPreLobby::DestroyInstance
// DOES: [Menus] Destroys the screen before the lobby and frees its memory; used by the menu library.
// FLAGS: /O2 /Gy
// FUNCTION: 00413e50
extern int g_11e5918;
extern int g_vftable_CPreLobby;
extern int g_11e18b8;
void __stdcall Registry_MarkEntryLocked(int a, int b);
void __stdcall Mem_FreeOrRelease(void* p, int heap);
struct CPreLobby {
    int ctor_dtor(CPreLobby* p);
};
int CPreLobby::ctor_dtor(CPreLobby* p) {
    if (p != 0) {
        *(int*)p = (int)&g_vftable_CPreLobby;
        g_11e5918 = 0;
        Registry_MarkEntryLocked(((int*)p)[1], 0x3ef);
        Mem_FreeOrRelease(p, g_11e18b8);
    }
    return 0;
}
