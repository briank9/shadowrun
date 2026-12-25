// STATUS: MATCH
// DOES: [Map] Sorts the list of map parts of the present thread and removes repeated entries.
extern int g_004d0e90;
__declspec(dllimport) int __stdcall Imp_004d0e90(int);
int __cdecl Callee_004d0e90(int);
// FUNCTION: 004d0e90
int __cdecl F_004d0e90() { return Callee_004d0e90(Imp_004d0e90(g_004d0e90)); }
