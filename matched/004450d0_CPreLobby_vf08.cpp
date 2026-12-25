// STATUS: MATCH
// NAME: CPreLobby::OnTimer
// DOES: [Menus] Opens the public lobby when the timer ends and the screen before the lobby is still shown.
int Shell_LoadAndTransition(int a, int b, bool flag);
struct Base { void f427980(int a, int* b); };
struct CPreLobby;
struct Mgr { char pad[0x68]; CPreLobby* f68; };
extern Mgr* g_mgr;
struct CPreLobby : Base { char pad[0x2c]; int f2c; int f30; void vf08(int a, int* b); };
// FUNCTION: 004450d0
void CPreLobby::vf08(int a, int* b) {
    if (g_mgr->f68 == this) Shell_LoadAndTransition(f2c, f30, true);
    *b = 1;
    f427980(a, b);
}
