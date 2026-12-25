// STATUS: MATCH
// DOES: [Menus] Sets the global 32-bit value at 0x11dcdcc to zero and returns zero; used by CXUIMultiplayerSessionList::HandleMessage.
extern int g_011dcdcc;                                 // DAT_011dcdcc
// FUNCTION: 0042e9e0
int __stdcall Global_ClearFlag011dcdcc(int, int) { g_011dcdcc = 0; return 0; }
