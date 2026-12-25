// STATUS: MATCH
// DOES: [Audio] Closes a Windows handle and sets it to zero.
extern "C" __declspec(dllimport) void __stdcall Imp_Release_0098ae80(void* h);
// FUNCTION: 0098ae80
void __cdecl Release_0098ae80(void** h) {
  Imp_Release_0098ae80(*h);
  *h = 0;
}
